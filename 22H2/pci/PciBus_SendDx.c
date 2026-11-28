/*
 * XREFs of PciBus_SendDx @ 0x1C00199EC
 * Callers:
 *     PciBus_S0DozingArmed @ 0x1C00198C0 (PciBus_S0DozingArmed.c)
 *     PciBus_SxArmed @ 0x1C0019F40 (PciBus_SxArmed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     PciBus_HandleDirectedDripsTransitions @ 0x1C0018A58 (PciBus_HandleDirectedDripsTransitions.c)
 *     WPP_RECORDER_SF_D @ 0x1C001A1AC (WPP_RECORDER_SF_D_ea_1C001A1AC.c)
 */

NTSTATUS __fastcall PciBus_SendDx(int *Context, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  int v5; // ebx
  void (__fastcall *v6)(__int64, __int64); // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v2 = *((_QWORD *)Context + 51);
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 184);
    if ( (Context[182] & 0x4000LL) != 0 )
    {
      v5 = Context[98];
      if ( v5 )
      {
LABEL_8:
        PciBus_HandleDirectedDripsTransitions((__int64)Context, v4, v5);
        return PoRequestPowerIrp(
                 *((PDEVICE_OBJECT *)Context + 33),
                 2u,
                 (POWER_STATE)v5,
                 (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
                 Context,
                 0LL);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_D(
          *((_QWORD *)Context + 109),
          a2,
          6,
          28,
          (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids,
          Context[73]);
      }
    }
    v5 = 4;
    goto LABEL_8;
  }
  v6 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 114);
  if ( (Context[182] & 0x4000LL) != 0 )
  {
    if ( v6 )
    {
      v7 = *((_QWORD *)Context + 111);
      if ( Context[99] == 5 )
        LOBYTE(a2) = 1;
      else
        a2 = 0LL;
      v6(v7, a2);
    }
    v8 = Context[99];
    v11 = 4;
    v12 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v8 > 5 )
      v5 = 0;
    else
      v5 = si128.m128i_i32[v8];
  }
  else
  {
    if ( v6 )
    {
      LOBYTE(a2) = 1;
      v6(*((_QWORD *)Context + 111), a2);
    }
    v5 = 4;
  }
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 33),
           2u,
           (POWER_STATE)v5,
           (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
           Context,
           0LL);
}
