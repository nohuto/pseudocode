/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C02367C4
 * Callers:
 *     EfsRpcInit @ 0x1C0236000 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C02367AC (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C022A5B4 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x1C02362DC (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C0236380 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C02364DC (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(ULONGLONG *CallbackContext)
{
  unsigned __int16 *TlgAggregateSession; // rax
  unsigned __int16 *v3; // rbx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rcx

  TlgAggregateSession = (unsigned __int16 *)CreateTlgAggregateSession(0, 1);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, 0LL, 0LL);
  *((_QWORD *)TlgAggregateSession + 41) = 0LL;
  *((_QWORD *)TlgAggregateSession + 42) = 0LL;
  *((_QWORD *)TlgAggregateSession + 43) = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (unsigned __int16 *)TlgAggregateInternalRegisteredProviderEtwCallback,
         v3);
  if ( v6 >= 0 )
  {
    ExAcquirePushLockExclusiveEx(&unk_1C0207A70, 0LL);
    v8 = qword_1C020AC50;
    if ( !qword_1C020AC50 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (ULONGLONG *)&dword_1C02018B8,
        (unsigned __int16 *)TlgAggregateInternalProviderCallback,
        0LL);
      v8 = qword_1C020AC50;
    }
    v9 = &qword_1C020AC50;
    while ( v8 )
    {
      if ( *(ULONGLONG **)(v8 + 344) == CallbackContext )
        goto LABEL_12;
      v9 = (__int64 *)(v8 + 352);
      v8 = *(_QWORD *)(v8 + 352);
    }
    *v9 = (__int64)v3;
LABEL_12:
    ExReleasePushLockExclusiveEx(&unk_1C0207A70, 0LL);
    return 0LL;
  }
  else
  {
    DestroyAggregateSession(v3, v5, v7);
    return (unsigned int)v6;
  }
}
