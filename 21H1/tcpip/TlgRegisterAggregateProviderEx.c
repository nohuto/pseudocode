/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C0236834
 * Callers:
 *     EfsRpcInit @ 0x1C0236070 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C023681C (TlgRegisterAggregateProvider.c)
 * Callees:
 *     ComputeFlushPeriod @ 0x1C023634C (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C02363F0 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C023654C (DestroyAggregateSession.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0236A58 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(PVOID CallbackContext)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  if ( v6 >= 0 )
  {
    ExAcquirePushLockExclusiveEx(&unk_1C02077A8, 0LL);
    v8 = qword_1C020AB18;
    if ( !qword_1C020AB18 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C02017C8);
      v8 = qword_1C020AB18;
    }
    v9 = &qword_1C020AB18;
    while ( v8 )
    {
      if ( *(PVOID *)(v8 + 344) == CallbackContext )
        goto LABEL_12;
      v9 = (__int64 *)(v8 + 352);
      v8 = *(_QWORD *)(v8 + 352);
    }
    *v9 = (__int64)v3;
LABEL_12:
    ExReleasePushLockExclusiveEx(&unk_1C02077A8, 0LL);
    return 0LL;
  }
  else
  {
    DestroyAggregateSession(v3, v5, v7);
    return (unsigned int)v6;
  }
}
