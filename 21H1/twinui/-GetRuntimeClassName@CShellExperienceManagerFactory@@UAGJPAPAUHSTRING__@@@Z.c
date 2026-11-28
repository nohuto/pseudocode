/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceManagerFactory@@UAGJPAPAUHSTRING__@@@Z @ 0x10241040
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceManagerFactory@@WDM@AGJPAPAUHSTRING__@@@Z @ 0x1015AEB0 (-GetRuntimeClassName@CShellExperienceManagerFactory@@WDM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExperienceManagerFactory::GetRuntimeClassName(
        CShellExperienceManagerFactory *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, string);
}
