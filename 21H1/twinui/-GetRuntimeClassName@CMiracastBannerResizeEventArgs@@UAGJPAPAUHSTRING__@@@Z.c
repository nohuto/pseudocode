/*
 * XREFs of ?GetRuntimeClassName@CMiracastBannerResizeEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10244530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMiracastBannerResizeEventArgs::GetRuntimeClassName(
        CMiracastBannerResizeEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.MiracastBannerResizeEventArgs", 0x3Fu, string);
}
