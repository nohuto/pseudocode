/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x1C0018E30
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0019324 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // r10
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = DeferredContext[54];
  v5 = DeferredContext;
  v6 = (_QWORD *)*((_QWORD *)DeferredContext + 10);
  v9 = 0;
  if ( v4 > -50000000 )
    DeferredContext[54] = v4 - 10000000;
  v7 = (__int64)v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v8 = *((_QWORD *)DeferredContext + 1);
    LOBYTE(DeferredContext) = 5;
    WPP_RECORDER_SF_qq(
      v6[86],
      (_DWORD)DeferredContext,
      5,
      42,
      (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
      *v6,
      v8);
    v7 = v5[10];
  }
  HidpSubmitInterruptRead(v7, (__int64)v5, &v9);
}
