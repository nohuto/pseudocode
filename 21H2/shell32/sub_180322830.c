/*
 * XREFs of sub_180322830 @ 0x180322830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180320244 @ 0x180320244 (sub_180320244.c)
 */

__int64 __fastcall sub_180322830(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v5 = 0;
  v4 = 1;
  return sub_180320244(&v5, &v4, a2, a3);
}
