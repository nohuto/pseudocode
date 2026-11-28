/*
 * XREFs of ?IsCLSID@PropVariant@wil@@QEBA_NXZ @ 0x180363934
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180452B94 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::PropVariant::IsCLSID(wil::PropVariant *this)
{
  return *(_WORD *)this == 72;
}
