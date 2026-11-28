/*
 * XREFs of ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C5DF9
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STR.c)
 *     _WPP_SF_dSL@28 @ 0x103C7265 (_WPP_SF_dSL@28.c)
 */

int __thiscall CPrivacyUIController::_ApplicationCameraState::Initialize(
        CPrivacyUIController::_ApplicationCameraState *this,
        unsigned __int16 *a2,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a3)
{
  int result; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(0xAu, *((_QWORD *)WPP_GLOBAL_Control + 2), a3->StreamState, (int)a2, a3->ProcessId);
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)this + 4,
             a2,
             0xFFFFFFFF);
  if ( result >= 0 )
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(this, a3);
  return result;
}
