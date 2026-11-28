/*
 * XREFs of sub_1804CB160 @ 0x1804CB160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 */

__int64 __fastcall sub_1804CB160(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return sub_1801EF324(
           *(LPCWSTR *)(a1 + 8),
           *(_QWORD *)(a1 + 24),
           *(LPCITEMIDLIST *)(a1 + 16),
           a4,
           (__int64)"closeSession");
}
