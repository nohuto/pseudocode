/*
 * XREFs of sub_18024A460 @ 0x18024A460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180247F8C @ 0x180247F8C (sub_180247F8C.c)
 */

__int64 __fastcall sub_18024A460(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return sub_18024A420(a1, a2, a3, a4);
  v5 = a4;
  return sub_180247F8C(a1 - 8, a2, (__int64)a3, &v5);
}
