/*
 * XREFs of sub_180443E74 @ 0x180443E74
 * Callers:
 *     sub_180441358 @ 0x180441358 (sub_180441358.c)
 *     sub_180442E30 @ 0x180442E30 (sub_180442E30.c)
 *     sub_180442F7C @ 0x180442F7C (sub_180442F7C.c)
 *     sub_1804434BC @ 0x1804434BC (sub_1804434BC.c)
 *     sub_1804437D0 @ 0x1804437D0 (sub_1804437D0.c)
 *     sub_1804438F0 @ 0x1804438F0 (sub_1804438F0.c)
 *     sub_180443BC8 @ 0x180443BC8 (sub_180443BC8.c)
 *     sub_180443F20 @ 0x180443F20 (sub_180443F20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180443E74(DirectUI::Element *Descendent, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  unsigned __int16 v6; // ax

  v5 = -2147023728;
  if ( a2 )
  {
    v6 = StrToID(a2);
    Descendent = DirectUI::Element::FindDescendent(Descendent, v6);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString(Descendent, a3);
    DirectUI::Element::SetAccName(Descendent, a3);
    DirectUI::Element::SetAccRole(Descendent, 41);
    DirectUI::Element::SetAccessible(Descendent, 1);
    return 0;
  }
  return v5;
}
