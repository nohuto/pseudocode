/*
 * XREFs of ?GetRuntimeClassName@CAppCrusherPopup@@UAGJPAPAUHSTRING__@@@Z @ 0x101B3770
 * Callers:
 *     ?GetRuntimeClassName@CAppCrusherPopup@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x10155590 (-GetRuntimeClassName@CAppCrusherPopup@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppCrusherPopup::GetRuntimeClassName(CAppCrusherPopup *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"FakeWinrtClass", 0xEu, string);
}
