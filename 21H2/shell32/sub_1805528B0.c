/*
 * XREFs of sub_1805528B0 @ 0x1805528B0
 * Callers:
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 */

LPITEMIDLIST __fastcall sub_1805528B0(__int64 a1, int a2, const ITEMIDLIST *a3)
{
  LPITEMIDLIST v5; // rax
  LPITEMIDLIST v6; // rbx

  v5 = ILCloneFirst(a3);
  v6 = v5;
  if ( v5 && (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 88), a2, (__int64)v5) == -1 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  return v6;
}
