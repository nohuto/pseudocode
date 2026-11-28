/*
 * XREFs of ?GetRuntimeClassName@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x102AC890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::UI::StartScreen::JumpListBrokered::GetRuntimeClassName(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Internal.UI.StartScreen.JumpListBrokered", 0x30u, string);
}
