/*
 * XREFs of HidpSubmitInterruptRead @ 0x1C0009000
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C00096C0 (HidpStartAllPingPongs.c)
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0018E30 (HidpPingpongBackoffTimerDpc.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00095B0 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C970 (WPP_RECORDER_SF_qqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0019324 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(__int64 a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rsi
  unsigned __int8 *v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbp
  int v14; // edx
  unsigned int v15; // esi
  int v16; // edx

  v3 = *(_QWORD *)(a2 + 8);
  *a3 = 0;
  while ( 1 )
  {
    if ( (unsigned int)(_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1792), 0, 0) - 12) > 1
      && ((*(_DWORD *)(a1 + 1752) & 0x100) == 0 || *(int *)(a1 + 344) > 1) )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 4, 0);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 4, 0);
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 4), 1);
    v7 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v7 - 72) = 15;
    *(_DWORD *)(v7 - 48) = 720907;
    *(_DWORD *)(v7 - 64) = *(_DWORD *)(a1 + 228);
    *(_DWORD *)(v7 - 56) = 0;
    v8 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v8 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v8 - 8) = a1;
    *(_BYTE *)(v8 - 69) = -32;
    KeResetEvent((PRKEVENT)(a2 + 32));
    if ( *(_DWORD *)(a2 + 24) )
      break;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 688),
        5,
        5,
        13,
        (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
        *(_QWORD *)a1,
        v3);
    v10 = *(_QWORD *)a1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        4,
        10,
        (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
    }
    if ( (char)--*(_BYTE *)(v3 + 67) <= 0 )
      KeBugCheckEx(0x35u, v3, 0LL, 0LL, 0LL);
    v11 = (unsigned __int8 *)(*(_QWORD *)(v3 + 184) - 72LL);
    *(_QWORD *)(v3 + 184) = v11;
    v12 = *v11;
    *((_QWORD *)v11 + 5) = v10;
    v13 = *(_QWORD *)(v10 + 64);
    v15 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v13 + 40) + 8 * v12 + 32))(v10, v3);
    if ( *(_BYTE *)(v13 + 24) )
      v13 = *(_QWORD *)(v13 + 96);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v14) = 5;
        WPP_RECORDER_SF_qqcd(
          *(_QWORD *)(v13 + 704),
          v14,
          4,
          11,
          (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
          *(_QWORD *)(v13 + 32),
          v3,
          v12,
          v15);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v14) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          4,
          12,
          (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
      }
    }
    KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
    *a3 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(a2 + 4), 2) != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 688),
          5,
          5,
          14,
          (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
          *(_QWORD *)a1,
          v3);
      return v15;
    }
    v15 = *(_DWORD *)(v3 + 48);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 688),
        5,
        5,
        15,
        (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)(v3 + 48));
    if ( (v15 & 0x80000000) != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 688),
            5,
            5,
            16,
            (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
            *(_QWORD *)a1,
            v3);
      }
      else
      {
        if ( v15 != -1073741438 || (*(_DWORD *)(a1 + 1752) & 0x2000) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a1 + 688),
              5,
              5,
              18,
              (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
              *(_QWORD *)a1,
              v3);
          }
          KeSetTimer((PKTIMER)(a2 + 88), *(LARGE_INTEGER *)(a2 + 216), (PKDPC)(a2 + 152));
          return v15;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 3;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(a1 + 688),
            v16,
            5,
            17,
            (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
            *(_QWORD *)a1,
            v3,
            130);
        }
        KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
      }
      KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
      return v15;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 688),
      5,
      5,
      12,
      (__int64)&WPP_f26ef6035df93fdfcefce1ace5abebc4_Traceguids,
      *(_QWORD *)a1,
      v3);
  KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
  KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
  return (unsigned int)-1073741536;
}
