/*
 * XREFs of sub_1800D46D0 @ 0x1800D46D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 */

__int64 __fastcall sub_1800D46D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 396));
  v6 = a1 - 56;
  v7 = sub_1800D4758((IUnknown *)(a1 - 56), v9, a6);
  sub_1800D4720(v6);
  return v7;
}
