/*
 * XREFs of HidpFdoNotifySystemInputSuppression @ 0x1C00128D8
 * Callers:
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001F340 (HidpInputSuppressWnfCallbackRoutine.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008780 (HidFdoRunTimePolicyEngine.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0017168 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C0020140 (TraceLoggingInputSuppressionEntry.c)
 */

void __fastcall HidpFdoNotifySystemInputSuppression(__int64 a1, int a2)
{
  unsigned int v2; // esi
  NTSTATUS v5; // eax
  _UNKNOWN **v6; // rdx
  KIRQL v7; // al
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v9; // [rsp+44h] [rbp-2Ch] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  v2 = 0;
  if ( a2 )
  {
    v9 = 24;
    *(_QWORD *)(a1 + 1808) = 0LL;
    ChangeStamp = 0;
    v12 = 0LL;
    v11 = 0LL;
    _InterlockedExchange64((volatile __int64 *)(a1 + 1800), MEMORY[0xFFFFF78000000014]);
    v5 = ZwQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, &ChangeStamp, &v11, &v9);
    if ( v5 >= 0 && v9 == 24 )
    {
      if ( v11 == *(_OWORD *)&GUID_SPM_LOW_POWER_CS )
        *(_QWORD *)(a1 + 1808) = v12;
    }
    else
    {
      v6 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_qdd(
          *(_QWORD *)(a1 + 672),
          (_DWORD)v6,
          9,
          50,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)a1,
          v5,
          v9);
      }
    }
    v2 = *(_DWORD *)(a1 + 1792);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  *(_DWORD *)(a1 + 1764) = a2;
  NewIrql[0] = v7;
  HidFdoRunTimePolicyEngine(a1, NewIrql);
  if ( a2 )
    TraceLoggingInputSuppressionEntry(a1, v2);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1776), NewIrql[0]);
}
