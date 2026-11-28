/*
 * XREFs of sub_1804B40F0 @ 0x1804B40F0
 * Callers:
 *     sub_1804B8F58 @ 0x1804B8F58 (sub_1804B8F58.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1804B4080 @ 0x1804B4080 (sub_1804B4080.c)
 */

int __fastcall sub_1804B40F0(__int64 a1, __int64 a2)
{
  int result; // eax
  int v4; // ebx
  _QWORD *v5; // rax

  result = sub_1804B4080(a1, a2);
  v4 = 0;
  if ( result >= 0 )
  {
    v5 = sub_180049F60(3);
    *(_QWORD *)(a1 + 72) = v5;
    LOBYTE(v4) = v5 != 0LL;
    return v4 == 0 ? 0x8007000E : 0;
  }
  return result;
}
