/*
 * XREFs of ?ResolveIKeyStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112D74
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveIKeyStorageBufferType(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rax
  int v4; // eax
  int v5; // ebx

  v2 = (_QWORD *)((char *)this + 328);
  v3 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  if ( v3 >= 6 )
  {
    v4 = _o__wcsnicmp(v2, L"P-ARIA", 6LL);
    if ( v4 )
      v5 = v4;
    else
      v5 = 0;
    if ( !v5 )
      *(_WORD *)((char *)this + 281) = 769;
  }
}
