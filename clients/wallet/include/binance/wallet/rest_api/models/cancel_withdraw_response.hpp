//
// Binance C++ Connector
// https://github.com/binance/binance-connector-cpp
//
// Distributed under the MIT License. See the LICENCE file.
// Documentation: https://binance.github.io/binance-connector-cpp/
//

#pragma once

#include <optional>

#include <boost/json/fwd.hpp>
#include <boost/json/value.hpp>

#include <binance/wallet/export.hpp>

namespace binance::wallet::rest_api {

struct CancelWithdrawResponse {
    /// `true`: cancelled, `false`: cancellation failed
    std::optional<bool> success;

    bool operator==(const CancelWithdrawResponse& /*other*/) const = default;
};

BINANCE_WALLET_EXPORT CancelWithdrawResponse
tag_invoke(boost::json::value_to_tag<CancelWithdrawResponse> /*tag*/, const boost::json::value& jv);
BINANCE_WALLET_EXPORT void tag_invoke(boost::json::value_from_tag /*tag*/, boost::json::value& jv,
                                      const CancelWithdrawResponse& v);

} // namespace binance::wallet::rest_api
