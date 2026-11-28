/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UAGJPAPAUHSTRING__@@@Z @ 0x1019E100
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WFA@AGJPAPAUHSTRING__@@@Z @ 0x101540A0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WFA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x101540B0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WFM@AGJPAPAUHSTRING__@@@Z @ 0x101540C0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WFM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExperienceDispatcher::GetRuntimeClassName(CShellExperienceDispatcher *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceDispatcher", 0x3Bu, string);
}
