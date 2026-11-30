//
// Binance C++ Connector
// https://github.com/binance/binance-connector-cpp
//
// Distributed under the MIT License. See the LICENCE file.
// Documentation: https://binance.github.io/binance-connector-cpp/
//

#include <cstdlib>
#include <exception>
#include <string>
#include <utility>

#include <binance/common/json.hpp>
#include <binance/common/logger.hpp>
#include <binance/derivatives_trading_portfolio_margin/rest_api.hpp>

int main() {
    using namespace binance;
    using namespace binance::derivatives_trading_portfolio_margin::rest_api;

    common::RestApiConfig cfg;
    if (const char* key = std::getenv("API_KEY")) {
        cfg.api_key = key;
    }
    if (const char* secret = std::getenv("API_SECRET")) {
        cfg.api_secret = secret;
    }
    if (!cfg.api_key || !cfg.api_secret) {
        common::Logger::error("Set API_KEY and API_SECRET");
        return 1;
    }

    try {
        // This operation trades: the example runs on the testnet, so that no real order is
        // placed. Use testnet API keys (they are separate from the production ones).
        const auto client =
            derivatives_trading_portfolio_margin::DerivativesTradingPortfolioMarginRestApi::testnet(
                std::move(cfg));
        const NewCmAlgoOrderParams params{.algo_type = NewCmAlgoOrderAlgoTypeEnum::Conditional,
                                          .symbol = "BTCUSD_PERP",
                                          .side = NewCmAlgoOrderSideEnum::Buy,
                                          .type = NewCmAlgoOrderTypeEnum::Stop};
        const auto response = client.new_cm_algo_order(params);
        common::Logger::info("new_cm_algo_order() rate limits: " +
                             common::to_json(response.rate_limits()));
        common::Logger::info("new_cm_algo_order() response: " + common::to_json(response.data()));
    } catch (const std::exception& e) {
        common::Logger::error(std::string("new_cm_algo_order() error: ") + e.what());
        return 1;
    }
}
