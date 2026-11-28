/*
 * XREFs of ?CalculateRearrangePointFromElement@CRearrangeBehavior@@MAE?AUCPoint@Geometry@@PAVElement@DirectUI@@@Z @ 0x102AF490
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetCenter@CRect@Geometry@@QBE?AUCPoint@2@XZ @ 0x101B3713 (-GetCenter@CRect@Geometry@@QBE-AUCPoint@2@XZ.c)
 */

_DWORD *__stdcall CRearrangeBehavior::CalculateRearrangePointFromElement(_DWORD *a1, DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // eax
  _DWORD v4[4]; // [esp+4h] [ebp-14h] BYREF

  memset(v4, 0, sizeof(v4));
  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  GetGadgetRect(DisplayNode, v4, 16);
  Geometry::CRect::GetCenter(v4, a1);
  return a1;
}
