/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C02368DC
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012D3F8 (WfpAleUninitialize.c)
 *     EfsRpcUnInit @ 0x1C02361A0 (EfsRpcUnInit.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C023624C (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1C02364DC (DestroyAggregateSession.c)
 *     LookUpTableFlushComplete @ 0x1C0236528 (LookUpTableFlushComplete.c)
 */

void __fastcall TlgUnregisterAggregateProvider(__int64 a1)
{
  REGHANDLE v2; // rcx
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 *v6; // rax
  REGHANDLE v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  REGHANDLE v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8

  if ( *(void (__fastcall **)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v3 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C0207A70, 0LL);
    v4 = qword_1C020AC50;
    v5 = &qword_1C020AC50;
    while ( v4 )
    {
      v6 = (__int64 *)(v4 + 352);
      if ( *(_QWORD *)(v4 + 344) == a1 )
      {
        v3 = (_QWORD *)v4;
        *v5 = *v6;
        LookUpTableFlushComplete(v4);
        if ( !qword_1C020AC50 )
        {
          v7 = qword_1C02018D8;
          qword_1C02018D8 = 0LL;
          dword_1C02018B8 = 0;
          EtwUnregister(v7);
        }
        break;
      }
      v4 = *v6;
      v5 = v6;
    }
    ExReleasePushLockExclusiveEx(&unk_1C0207A70, 0LL);
    if ( v3 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v3, v8, v9);
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v10);
    DestroyAggregateSession(v3, v11, v12);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v2);
  }
}
