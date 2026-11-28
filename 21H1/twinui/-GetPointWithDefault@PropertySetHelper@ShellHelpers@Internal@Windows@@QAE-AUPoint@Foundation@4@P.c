/*
 * XREFs of ?GetPointWithDefault@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE?AUPoint@Foundation@4@PAUHSTRING__@@U564@@Z @ 0x10139D64
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102531B0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAUPoint@63@@Z1@Z @ 0x1024E5AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAU.c)
 */

_DWORD *__thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetPointWithDefault(
        void *this,
        _DWORD *a2,
        HSTRING a3,
        int a4,
        int a5)
{
  if ( Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(a3, (int)this, (int)a2) < 0 )
  {
    *a2 = a4;
    a2[1] = a5;
  }
  return a2;
}
