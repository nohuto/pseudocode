/*
 * XREFs of FlpAddUnicastEthernetWakeEmulation @ 0x1C019F150
 * Callers:
 *     FlpEnableWakeup @ 0x1C01A0124 (FlpEnableWakeup.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C0081CB4 (FlpInitializeWolPattern.c)
 *     FlpNdisRequest @ 0x1C008F5BC (FlpNdisRequest.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C014200C (RtlStringCbLengthW.c)
 *     FlpIsUnicastEthernetWakeEmulationEnabled @ 0x1C01A0844 (FlpIsUnicastEthernetWakeEmulationEnabled.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A62B0 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpAddUnicastEthernetWakeEmulation(__int64 a1)
{
  __int64 v1; // rax
  __int16 v3; // r14
  const wchar_t *v4; // rsi
  ULONG v5; // ebp
  SIZE_T v6; // r15
  ULONG *PoolWithTagPriority; // rax
  __int64 v8; // rdi
  size_t v10; // r8
  int v11; // r9d
  int v12; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-38h] BYREF
  size_t pcbLength; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v15 = 0LL;
  pcbLength = 0LL;
  v3 = *(_WORD *)(v1 + 92);
  BitMapHeader = 0LL;
  if ( !(unsigned __int8)NetioNcmFastCheckIsMobileCore() )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 1004) != 9 )
    return 3221225473LL;
  if ( (*(_DWORD *)(a1 + 712) & 1) == 0
    || (*(_DWORD *)(a1 + 1012) & 0x1000) == 0
    || !(unsigned __int8)NetioNcmFastCheckAreAoAcPatternsSupported() )
  {
    return 3221225659LL;
  }
  if ( !(unsigned __int8)FlpIsUnicastEthernetWakeEmulationEnabled() )
    return 3221225473LL;
  v4 = L"IPv4 UnicastEthernetWake";
  if ( v3 != 2 )
    v4 = L"IPv6 UnicastEthernetWake";
  if ( RtlStringCbLengthW(v4, 0x82uLL, &pcbLength) < 0 )
    return 3221225473LL;
  v5 = *(unsigned __int8 *)(a1 + 984);
  v6 = v5 + (((v5 + 31) >> 3) & 0x1FFFFFFC) + 196;
  PoolWithTagPriority = (ULONG *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v6, 0x676E6C46u, LowPoolPriority);
  v8 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  FlpInitializeWolPattern(PoolWithTagPriority, v5, &BitMapHeader, &v15);
  v10 = pcbLength;
  *(_WORD *)(v8 + 16) = pcbLength;
  memmove((void *)(v8 + 18), v4, v10);
  v12 = 2048;
  if ( v3 != 2 )
    LOWORD(v12) = -31011;
  FlpAddEthernetHeaderPatternAndMask(
    *(_DWORD *)(a1 + 216),
    *(unsigned __int8 *)(a1 + 984),
    v12,
    v11,
    a1 + 1300,
    &BitMapHeader,
    v15);
  *(_DWORD *)(v8 + 8) = 2;
  if ( (int)FlpNdisRequest(a1, 0, 1, -50265846, v8, v6, 0LL) >= 0 )
    *(_DWORD *)(a1 + 832) = *(_DWORD *)(v8 + 148);
  ExFreePoolWithTag((PVOID)v8, 0);
  return 0LL;
}
