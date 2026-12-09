//
// Binance C++ Connector
// https://github.com/binance/binance-connector-cpp
//
// Distributed under the MIT License. See the LICENCE file.
// Documentation: https://binance.github.io/binance-connector-cpp/
//

#pragma once

#include <cstdint>
#include <optional>
#include <vector>

#include <boost/json/fwd.hpp>
#include <boost/json/value.hpp>

#include <binance/margin_trading/export.hpp>
#include <binance/margin_trading/rest_api/models/query_cross_isolated_margin_capital_flow_v2_response_rows_inner.hpp>

namespace binance::margin_trading::rest_api {

struct QueryCrossIsolatedMarginCapitalFlowV2Response {
    std::optional<std::vector<QueryCrossIsolatedMarginCapitalFlowV2ResponseRowsInner>> rows;
    /// The `id` to pass as `fromId` to fetch the next page.  It is returned when the number of rows
    /// in this page equals `limit`, i.e. the page is full. It is not returned when the page has
    /// fewer rows than `limit`.  - **Not returned**: there is no more data. Stop paging. -
    /// **Returned**: there may be more data. Request the next page with `fromId` set to this value.
    /// If the page happened to be the last one and was exactly full, the next request returns an
    /// empty `rows` array; treat that as the end.
    std::optional<std::int64_t> next_from_id;

    bool operator==(const QueryCrossIsolatedMarginCapitalFlowV2Response& /*other*/) const = default;
};

BINANCE_MARGIN_TRADING_EXPORT QueryCrossIsolatedMarginCapitalFlowV2Response
tag_invoke(boost::json::value_to_tag<QueryCrossIsolatedMarginCapitalFlowV2Response> /*tag*/,
           const boost::json::value& jv);
BINANCE_MARGIN_TRADING_EXPORT void
tag_invoke(boost::json::value_from_tag /*tag*/, boost::json::value& jv,
           const QueryCrossIsolatedMarginCapitalFlowV2Response& v);

} // namespace binance::margin_trading::rest_api
