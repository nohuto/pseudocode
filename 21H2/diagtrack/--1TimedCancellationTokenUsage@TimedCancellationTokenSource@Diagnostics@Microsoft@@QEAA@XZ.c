/*
 * XREFs of ??1TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013C0B0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$16 @ 0x1802C4A56 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::~TimedCancellationTokenUsage(
        Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage *this)
{
  _TP_TIMER *v1; // rcx

  v1 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
