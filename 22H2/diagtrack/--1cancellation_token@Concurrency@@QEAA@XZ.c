/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18010CC84
 * Callers:
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x1802BEB8C (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$3 @ 0x1802BEBFC (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1802BEBFC.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$0 @ 0x1802C039A (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x1802C03E2 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$0 @ 0x1802C2837 (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$0 @ 0x1802C297A (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x1802C298C (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802C298C.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x1802C29B4 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802C29B4.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$4 @ 0x1802C29CA (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802C29CA.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x1802C2A1B (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$17 @ 0x1802C2B18 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x1802D14E6 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$14 @ 0x1802D14FF (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$1 @ 0x1802D15EE (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$0 @ 0x1802D16A5 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$3 @ 0x1802D16B7 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$3.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010CC9C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
