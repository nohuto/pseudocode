/*
 * XREFs of _WPP_SF_SSSdd@36 @ 0x103E7AB5
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGI_N@Z @ 0x103E6CEC (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IAEXW4LOCK_SCREEN_APPLICATION_CAPABIL.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_SSSdd(
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5,
        char a6)
{
  const wchar_t *v6; // esi
  unsigned int v7; // ebx
  const wchar_t *v8; // edi
  const wchar_t *v9; // edx
  unsigned int v11; // [esp+Ch] [ebp-Ch]
  unsigned int v12; // [esp+10h] [ebp-8h]

  v6 = a4;
  v7 = 10;
  if ( a4 )
    v12 = 2 * wcslen(a4) + 2;
  else
    v12 = 10;
  if ( !a4 )
    v6 = L"NULL";
  v8 = a3;
  if ( a3 )
    v11 = 2 * wcslen(a3) + 2;
  else
    v11 = 10;
  if ( !a3 )
    v8 = L"NULL";
  v9 = a2;
  if ( a2 )
    v7 = 2 * wcslen(a2) + 2;
  else
    v9 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
           0x2Du,
           v9,
           v7,
           v8,
           v11,
           v6,
           v12,
           &a5,
           4,
           &a6,
           4,
           0);
}
