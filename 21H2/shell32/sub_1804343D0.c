/*
 * XREFs of sub_1804343D0 @ 0x1804343D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180433F8C @ 0x180433F8C (sub_180433F8C.c)
 */

__int64 __fastcall sub_1804343D0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    sub_180433F8C(v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  return 0LL;
}
