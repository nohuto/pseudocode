/*
 * XREFs of sub_180110200 @ 0x180110200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180437990 @ 0x180437990 (sub_180437990.c)
 */

__int64 __fastcall sub_180110200(__int64 a1, _DWORD *a2)
{
  bool v3; // zf
  DirectUI::Element *v6; // rsi

  *a2 = 0;
  v3 = *(_BYTE *)(a1 + 96) == 0;
  *(_BYTE *)(a1 + 168) = 1;
  if ( v3 )
  {
    v6 = (DirectUI::Element *)(a1 - 256);
    if ( (int)sub_180437990(a1 - 256) >= 0 && DirectUI::Element::GetKeyWithin(v6) )
    {
      *(_BYTE *)(a1 + 168) = 0;
      *a2 = 1;
    }
  }
  return 0LL;
}
