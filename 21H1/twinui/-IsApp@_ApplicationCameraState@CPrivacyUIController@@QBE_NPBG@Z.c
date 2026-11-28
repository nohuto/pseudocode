/*
 * XREFs of ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z @ 0x103C5E52
 * Callers:
 *     _lambda_7f53e1e09b7be1bd763eaae7e66cda8b_::operator() @ 0x103C590E (_lambda_7f53e1e09b7be1bd763eaae7e66cda8b_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 */

bool __thiscall CPrivacyUIController::_ApplicationCameraState::IsApp(const unsigned __int16 **this, LPCWCH lpString2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           this + 4,
           lpString2,
           (int)this) == 2;
}
