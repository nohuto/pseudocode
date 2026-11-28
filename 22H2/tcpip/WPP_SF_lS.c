/*
 * XREFs of WPP_SF_lS @ 0x1C014A33C
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C022E5BC (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x1C022E91C (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x1C022EB38 (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C022EE00 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x1C022F008 (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x1C022F31C (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x1C022F4AC (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x1C022F6B0 (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseUrlRecursive @ 0x1C022FC30 (EQoSpPolicyParseUrlRecursive.c)
 *     EQoSpPolicyParseVersion @ 0x1C022FC9C (EQoSpPolicyParseVersion.c)
 *     EQoSpProcessOnePolicy @ 0x1C022FED4 (EQoSpProcessOnePolicy.c)
 *     EQoSpRegistryQueryRoutine @ 0x1C02304A0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids,
           a2,
           &v10,
           4LL,
           v5,
           v8,
           0LL);
}
