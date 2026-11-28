/*
 * XREFs of sub_180338140 @ 0x180338140
 * Callers:
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 * Callees:
 *     sub_180327144 @ 0x180327144 (sub_180327144.c)
 *     sub_1803317DC @ 0x1803317DC (sub_1803317DC.c)
 *     sub_1804751B4 @ 0x1804751B4 (sub_1804751B4.c)
 */

char __fastcall sub_180338140(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rax
  DirectUI::Element *v4; // rbx

  v2 = StrToID(L"eltRegularTile");
  v3 = sub_180327144(*(DirectUI::Element **)(a1 + 152), v2);
  if ( v3 )
  {
    v3 = sub_1803317DC(a1);
    v4 = v3;
    if ( v3 )
    {
      LOBYTE(v3) = DirectUI::Element::GetKeyWithin(v3);
      if ( !(_BYTE)v3 )
        LOBYTE(v3) = sub_1804751B4(0LL, v4);
    }
  }
  return (char)v3;
}
