/*
 * XREFs of _WPP_SF_SLd@28 @ 0x103C71FF
 * Callers:
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PA_N@Z @ 0x103C63F1 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_SLd(TRACEHANDLE LoggerHandle, const unsigned __int16 *a2, char a3, char a4)
{
  const wchar_t *v4; // ecx
  unsigned int v5; // edx

  v4 = a2;
  if ( a2 )
    v5 = 2 * wcslen(a2) + 2;
  else
    v5 = 10;
  if ( !a2 )
    v4 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
           0xCu,
           v4,
           v5,
           &a3,
           4,
           &a4,
           4,
           0);
}
