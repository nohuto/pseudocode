/*
 * XREFs of sub_180021660 @ 0x180021660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021694 @ 0x180021694 (sub_180021694.c)
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 */

__int64 __fastcall sub_180021660(__int64 a1)
{
  __int64 v2; // rcx

  sub_180021B1C(a1 - 224);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    sub_180021694(v2, 0LL);
  return 0LL;
}
