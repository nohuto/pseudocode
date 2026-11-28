/*
 * XREFs of ?GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z @ 0x101A8B00
 * Callers:
 *     ?LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z @ 0x101A8B38 (-LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z @ 0x103DC966 (-_GetCustomStringProperty@CExtensionListItem@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?VerifyPV@Accessor@RoVariant@@ABEJXZ @ 0x100D6AE0 (-VerifyPV@Accessor@RoVariant@@ABEJXZ.c)
 */

int __thiscall RoVariant::Accessor::GetString(RoVariant::Accessor *this, HSTRING *a2)
{
  int result; // eax
  int v3; // edx
  _DWORD *v4; // ecx

  if ( !a2 )
    return -2147467261;
  *a2 = 0;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v4 + 76))(*(_DWORD *)(*(_DWORD *)*v4 + 76), *v4, v3);
  return result;
}
