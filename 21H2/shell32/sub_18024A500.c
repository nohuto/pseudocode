/*
 * XREFs of sub_18024A500 @ 0x18024A500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180247E7C @ 0x180247E7C (sub_180247E7C.c)
 */

__int64 __fastcall sub_18024A500(__int64 a1, unsigned int a2, __int64 a3, IID *a4)
{
  IID *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return sub_180004340(a1, a2, a3, a4);
  v5 = a4;
  return sub_180247E7C(a1 - 8, a2, a3, &v5);
}
