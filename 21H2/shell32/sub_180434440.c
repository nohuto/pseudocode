/*
 * XREFs of sub_180434440 @ 0x180434440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021694 @ 0x180021694 (sub_180021694.c)
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 *     sub_180434C58 @ 0x180434C58 (sub_180434C58.c)
 */

__int64 __fastcall sub_180434440(_QWORD *a1)
{
  __int64 v2; // rcx

  if ( a1[5] && a1[8] )
    sub_180434C58(a1 - 28);
  sub_180021B1C((__int64)(a1 - 28));
  v2 = a1[4];
  if ( v2 )
    sub_180021694(v2, 0);
  return 0LL;
}
