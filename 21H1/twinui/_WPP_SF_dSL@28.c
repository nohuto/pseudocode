/*
 * XREFs of _WPP_SF_dSL@28 @ 0x103C7265
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C5DF9 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_IN.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PA_N@Z @ 0x103C63F1 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STR.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dSL(
        USHORT MessageNumber,
        int a2,
        TRACEHANDLE LoggerHandle,
        char a4,
        const unsigned __int16 *a5,
        char a6)
{
  const wchar_t *v6; // esi
  unsigned int v7; // edx

  v6 = a5;
  if ( a5 )
    v7 = 2 * wcslen(a5) + 2;
  else
    v7 = 10;
  if ( !a5 )
    v6 = L"NULL";
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
           MessageNumber,
           &a4,
           4,
           v6,
           v7,
           &a6,
           4,
           0);
}
