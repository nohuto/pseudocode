/*
 * XREFs of sub_1803283AC @ 0x1803283AC
 * Callers:
 *     sub_180336500 @ 0x180336500 (sub_180336500.c)
 * Callees:
 *     sub_180326F44 @ 0x180326F44 (sub_180326F44.c)
 *     sub_180339CA8 @ 0x180339CA8 (sub_180339CA8.c)
 *     sub_18033A238 @ 0x18033A238 (sub_18033A238.c)
 */

__int64 __fastcall sub_1803283AC(__int64 a1)
{
  void *v2; // rcx

  sub_180339CA8();
  sub_18033A238(a1);
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    DeleteObject(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  sub_180326F44(a1, (HFONT *)(a1 + 40));
  return sub_180336C54(a1, *(_BYTE *)(a1 + 2021) != 0 ? 2 : 0);
}
