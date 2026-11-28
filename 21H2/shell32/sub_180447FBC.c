/*
 * XREFs of sub_180447FBC @ 0x180447FBC
 * Callers:
 *     sub_180447750 @ 0x180447750 (sub_180447750.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180447FBC(DirectUI::Element *Descendent, __int64 a2, const unsigned __int16 *a3)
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
    return 0;
  }
  return v5;
}
