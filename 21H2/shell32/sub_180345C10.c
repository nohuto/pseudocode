/*
 * XREFs of sub_180345C10 @ 0x180345C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 */

__int64 __fastcall sub_180345C10(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = sub_1801EF324(*(LPCWSTR *)(a1 + 56), 0, *(LPCITEMIDLIST *)(a1 + 64), a4, (__int64)"empty");
  if ( v4 == 1 )
    MessageBeep(0);
  return v4;
}
