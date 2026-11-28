/*
 * XREFs of sub_1801291B0 @ 0x1801291B0
 * Callers:
 *     sub_180127238 @ 0x180127238 (sub_180127238.c)
 * Callees:
 *     sub_180126444 @ 0x180126444 (sub_180126444.c)
 *     sub_180126B78 @ 0x180126B78 (sub_180126B78.c)
 */

__int64 __fastcall sub_1801291B0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 v4; // rcx
  __int64 result; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2[1];
  for ( i = *a2; i != v2; i += 80LL )
  {
    sub_180126444((__int64)&qword_180704198, *(_QWORD *)qword_180704198, i);
    result = sub_180126B78(v4, (__int64)v6, *(_QWORD *)qword_180704198 + 16LL, *(__int64 **)qword_180704198);
  }
  return result;
}
