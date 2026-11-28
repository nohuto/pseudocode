/*
 * XREFs of sub_180462D1C @ 0x180462D1C
 * Callers:
 *     sub_180464D60 @ 0x180464D60 (sub_180464D60.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

__int64 __fastcall sub_180462D1C(__int64 a1, const void *a2)
{
  _DWORD *v2; // rax
  unsigned int v5; // ebx

  v2 = *(_DWORD **)(a1 + 16);
  if ( !v2 )
  {
    v2 = sub_1800C51B0(536, 4);
    *(_QWORD *)(a1 + 16) = v2;
  }
  v5 = -2147024882;
  if ( v2 && (unsigned int)sub_180043CB0((__int64)v2, 0x7FFFFFFF, a2) != -1 )
    return 0;
  return v5;
}
