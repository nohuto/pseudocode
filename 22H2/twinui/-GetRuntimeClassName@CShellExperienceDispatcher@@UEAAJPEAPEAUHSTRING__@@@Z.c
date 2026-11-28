/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18012DC90
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E5D90 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E5DA0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E5DB0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceDispatcher::GetRuntimeClassName(CShellExperienceDispatcher *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceDispatcher", 0x3Bu, a2);
}
