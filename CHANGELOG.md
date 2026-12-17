# Changelog

## 5.1.0 - 2026-12-17

**Wallet**

### Added (1)

- `cancel_withdraw()` (`POST /sapi/v1/capital/withdraw/cancel`)

### Changed (1)

- Added response schema `CancelWithdrawResponse`

## 5.0.0 - 2026-12-11

**Margin Trading**

### Changed (2)

#### REST API

- Modified response for `margin_account_new_order()` (`POST /sapi/v1/margin/order`):
  - `marginBuyBorrowAmount`: type `integer` → `string`

- Modified response field `marginBuyBorrowAmount`:
  - type `integer` → `string`
  - affected events:
    - `MarginAccountNewOrderResponse`

## 4.0.0 - 2026-12-09

**Margin Trading**

### Changed (3)

#### REST API

- Modified response for `query_cross_isolated_margin_capital_flow_v2()` (`GET /sapi/v2/margin/capital-flow`):
  - type `array` → `object`
  - property `nextFromId` added
  - property `rows` added

- Added response field `nextFromId`
  - affected events:
    - `QueryCrossIsolatedMarginCapitalFlowV2Response`
- Added response field `rows`
  - affected events:
    - `QueryCrossIsolatedMarginCapitalFlowV2Response`

## 3.1.0 - 2026-12-03

**Crypto Loan**

### Changed (2)

- Modified response for `get_flexible_loan_liquidation_history()` (`GET /sapi/v2/loan/flexible/liquidation/history`):
  - `rows`.items: property `liquidationFeeCoin` added
  - `rows`.items: item property `liquidationFeeCoin` added

- Modified response field `rows`:
  - items: property `liquidationFeeCoin` added
  - items: item property `liquidationFeeCoin` added
  - affected events:
    - `GetFlexibleLoanLiquidationHistoryResponse`

**Derivatives Trading USDS Futures**

### Changed (2)

- Modified response for `trading_schedule()` (`GET /fapi/v1/tradingSchedule`):
  - `marketSchedules`: property `TW_EQUITY` added

- Modified response field `marketSchedules`:
  - property `TW_EQUITY` added
  - affected events:
    - `TradingScheduleResponse`

**Margin Trading**

### Added (1)

- `query_cross_isolated_margin_capital_flow_v2()` (`GET /sapi/v2/margin/capital-flow`)

### Changed (1)

- Added response schema `QueryCrossIsolatedMarginCapitalFlowV2Response`

## 3.0.0 - 2026-12-02

**Margin Trading**

### Changed (1)

#### REST API

- Deleted parameter `listenKey`
  - affected methods:
    - `keepalive_user_data_stream_v2()` (`PUT /sapi/v2/margin/listen-key`)

## 2.1.0 - 2026-11-30

**Derivatives Trading Portfolio Margin**

### Added (6)

#### REST API

- `cancel_all_cm_algo_open_orders()` (`DELETE /papi/v1/cm/algo/allOpenOrders`)
- `cancel_cm_algo_order()` (`DELETE /papi/v1/cm/algo/order`)
- `new_cm_algo_order()` (`POST /papi/v1/cm/algo/order`)
- `query_all_current_cm_open_algo_orders()` (`GET /papi/v1/cm/algo/openAlgoOrders`)
- `query_cm_algo_order_history()` (`GET /papi/v1/cm/algo/allAlgoOrders`)
- `query_current_cm_open_algo_order()` (`GET /papi/v1/cm/algo/algoOrder`)

### Changed (6)

#### REST API

- Added response schema `newCmAlgoOrderResponse`
- Added response schema `queryCmAlgoOrderHistoryResponse`
- Added response schema `cancelAllCmAlgoOpenOrdersResponse`
- Added response schema `cancelCmAlgoOrderResponse`
- Added response schema `queryAllCurrentCmOpenAlgoOrdersResponse`
- Added response schema `queryCurrentCmOpenAlgoOrderResponse`

## 2.0.0 - 2026-11-27

**Derivatives Trading COIN Futures**

### Added (8)

#### REST API

- `cancel_algo_order()` (`DELETE /dapi/v1/algoOrder`)
- `cancel_all_algo_open_orders()` (`DELETE /dapi/v1/algoOpenOrders`)
- `current_all_algo_open_orders()` (`GET /dapi/v1/openAlgoOrders`)
- `new_algo_order()` (`POST /dapi/v1/algoOrder`)
- `query_algo_order()` (`GET /dapi/v1/algoOrder`)
- `query_all_algo_orders()` (`GET /dapi/v1/allAlgoOrders`)

#### WebSocket API

- `cancel_algo_order()` (`algoOrder.cancel` method)
- `new_algo_order()` (`algoOrder.place` method)

### Changed (12)

#### REST API

- Added response schema `cancelAlgoOrderResponse`
- Added response schema `currentAllAlgoOpenOrdersResponse`
- Added response schema `cancelAllAlgoOpenOrdersResponse`
- Added response schema `queryAllAlgoOrdersResponse`
- Added response schema `queryAlgoOrderResponse`
- Added response schema `newAlgoOrderResponse`

#### WebSocket API

- Added response schema `cancelAlgoOrderResponse`
- Added response schema `newAlgoOrderResponse`

#### WebSocket Streams

- Added response schema `conditionalOrderTriggerReject`
- Added response schema `algoUpdate`
- Modified response schema `UserDataStreamEventsResponse`:
  - oneOf added 2 schema(s)

**Stocks**

### Added (2)

#### REST API

- `bstocks_corporate_action_records()` (`GET /sapi/v1/bstocks/corp-action/history`)
- `corporate_action_records()` (`GET /sapi/v1/equity/corp-action/history`)

### Removed (2)

#### REST API

- `bstocks_corporate_action_records()` (`GET /sapi/v1/bstocks/corp-action`)
- `corporate_action_records()` (`GET /sapi/v1/equity/corp-action`)

## 1.0.0 - 2026-11-26

- Initial release.
