//
// Binance C++ Connector
// https://github.com/binance/binance-connector-cpp
//
// Distributed under the MIT License. See the LICENCE file.
// Documentation: https://binance.github.io/binance-connector-cpp/
//

#include <binance/common/detail/json.hpp>
#include <binance/margin_trading/rest_api/models/query_cross_isolated_margin_capital_flow_v2_response.hpp>

namespace binance::margin_trading::rest_api {

QueryCrossIsolatedMarginCapitalFlowV2Response
tag_invoke(boost::json::value_to_tag<QueryCrossIsolatedMarginCapitalFlowV2Response> /*tag*/,
           const boost::json::value& jv) {
    const auto& obj =
        common::detail::json::as_object(jv, "QueryCrossIsolatedMarginCapitalFlowV2Response");
    QueryCrossIsolatedMarginCapitalFlowV2Response out;
    common::detail::json::read(obj, "rows", out.rows);
    common::detail::json::read(obj, "nextFromId", out.next_from_id);
    return out;
}

void tag_invoke(boost::json::value_from_tag /*tag*/, boost::json::value& jv,
                const QueryCrossIsolatedMarginCapitalFlowV2Response& v) {
    auto& obj = jv.emplace_object();
    common::detail::json::write(obj, "rows", v.rows);
    common::detail::json::write(obj, "nextFromId", v.next_from_id);
}

} // namespace binance::margin_trading::rest_api
