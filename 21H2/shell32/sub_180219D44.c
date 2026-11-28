/*
 * XREFs of sub_180219D44 @ 0x180219D44
 * Callers:
 *     sub_18021F9D4 @ 0x18021F9D4 (sub_18021F9D4.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 * Callees:
 *     sub_180074D78 @ 0x180074D78 (sub_180074D78.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 *     sub_18020C130 @ 0x18020C130 (sub_18020C130.c)
 */

__int64 __fastcall sub_180219D44(__int64 a1, HMENU a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  int v6; // eax
  UINT v7; // ebx

  v4 = (*(_DWORD *)(a1 + 800) >> 28) & 1;
  v5 = sub_180076A18(*(_QWORD *)(a1 + 1304));
  v6 = sub_1800768E0(*(_QWORD *)(a1 + 1304));
  v7 = sub_18020C130(a1, v6, v5, v4);
  CheckMenuRadioItem(a2, 0x704Bu, 0x7052u, v7, 8u);
  sub_180074D78(dword_180704118, 1u);
  return v7;
}
