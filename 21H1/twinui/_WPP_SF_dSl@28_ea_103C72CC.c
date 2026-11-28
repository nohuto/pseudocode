/*
 * XREFs of _WPP_SF_dSl@28 @ 0x103C72CC
 * Callers:
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AAEJPBGPAH@Z @ 0x103C668F (-_IsMediaBackgroundCapable@CPrivacyUIController@@AAEJPBGPAH@Z.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_dSl(TRACEHANDLE LoggerHandle, char a2, const unsigned __int16 *a3, char a4)
{
  const wchar_t *v4; // ecx
  unsigned int v5; // edx

  v4 = a3;
  if ( a3 )
    v5 = 2 * wcslen(a3) + 2;
  else
    v5 = 10;
  if ( !a3 )
    v4 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
           0x33u,
           &a2,
           4,
           v4,
           v5,
           &a4,
           4,
           0);
}
