/*
 * XREFs of WPP_SF_SdSd @ 0x18041B700
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041A784 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SdSd(TRACEHANDLE a1, USHORT a2, __int64 a3, const wchar_t *a4, ...)
{
  const wchar_t *v4; // r10
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // r8
  bool v9; // zf
  __int64 v11; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v13; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, const wchar_t *);
  v4 = v13;
  v5 = -1LL;
  v6 = 10LL;
  if ( v13 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v13[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !v13 )
    v4 = L"NULL";
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = L"NULL";
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
           a2,
           a4,
           v6,
           va,
           4LL,
           v4,
           v8,
           va1,
           4LL,
           0LL);
}
