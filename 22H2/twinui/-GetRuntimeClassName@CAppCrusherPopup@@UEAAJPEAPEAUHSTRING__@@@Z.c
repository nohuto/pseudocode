/*
 * XREFs of ?GetRuntimeClassName@CAppCrusherPopup@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801492B0
 * Callers:
 *     ?GetRuntimeClassName@CAppCrusherPopup@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E7250 (-GetRuntimeClassName@CAppCrusherPopup@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppCrusherPopup::GetRuntimeClassName(CAppCrusherPopup *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"FakeWinrtClass", 0xEu, a2);
}
