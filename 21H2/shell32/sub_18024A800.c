/*
 * XREFs of sub_18024A800 @ 0x18024A800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BF34 @ 0x18000BF34 (sub_18000BF34.c)
 */

__int64 __fastcall sub_18024A800(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return sub_18024B500(*(_QWORD *)(a1 + 40), a4);
  if ( (a2 & 0x2000000) == 0 )
    return sub_180004730(a1, a2, a3, a4);
  v5 = a4;
  return sub_18000BF34(a1 - 8, a2, a3, &v5);
}
