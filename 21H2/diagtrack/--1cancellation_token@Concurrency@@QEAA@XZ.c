/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18010C984
 * Callers:
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x1802C0C68 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$3 @ 0x1802C0CD8 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_1802C0CD8.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$0 @ 0x1802C2316 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x1802C235E (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$0 @ 0x1802C4787 (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$0 @ 0x1802C48CA (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x1802C48DC (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802C48DC.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x1802C4904 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802C4904.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$4 @ 0x1802C491A (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1802C491A.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x1802C496B (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$17 @ 0x1802C4A68 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x1802D34C6 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$14 @ 0x1802D34DF (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$1 @ 0x1802D35CE (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$0 @ 0x1802D3685 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$3 @ 0x1802D3697 (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$3.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010C99C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
