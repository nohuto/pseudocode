/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1019E120
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x101540D0 (-GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExperienceViewStateChangedEventArgs::GetRuntimeClassName(
        CShellExperienceViewStateChangedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.Internal.Shell.Experience.ShellExperienceViewStateChangedEventArgs",
           0x4Au,
           string);
}
