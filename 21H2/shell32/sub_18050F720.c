/*
 * XREFs of sub_18050F720 @ 0x18050F720
 * Callers:
 *     sub_18050FBB0 @ 0x18050FBB0 (sub_18050FBB0.c)
 * Callees:
 *     sub_1800B3C34 @ 0x1800B3C34 (sub_1800B3C34.c)
 */

__int64 __fastcall sub_18050F720(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = sub_1800B3C34(a2);
  if ( v2 )
    return sub_18051019C(v2);
  else
    return 2147500037LL;
}
