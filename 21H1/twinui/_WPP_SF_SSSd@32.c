/*
 * XREFs of _WPP_SF_SSSd@32 @ 0x103E79DF
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGI_N@Z @ 0x103E6CEC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABIL.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_SSSd(
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5)
{
  const wchar_t *v5; // esi
  unsigned int v6; // edx
  const wchar_t *v7; // edi
  unsigned int v8; // ebx
  const wchar_t *v9; // ecx
  unsigned int v11; // [esp+10h] [ebp-8h]

  v5 = a4;
  v6 = 10;
  if ( a4 )
    v11 = 2 * wcslen(a4) + 2;
  else
    v11 = 10;
  if ( !a4 )
    v5 = L"NULL";
  v7 = a3;
  if ( a3 )
    v8 = 2 * wcslen(a3) + 2;
  else
    v8 = 10;
  if ( !a3 )
    v7 = L"NULL";
  v9 = a2;
  if ( a2 )
    v6 = 2 * wcslen(a2) + 2;
  else
    v9 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
           0x2Cu,
           v9,
           v6,
           v7,
           v8,
           v5,
           v11,
           &a5,
           4,
           0);
}
