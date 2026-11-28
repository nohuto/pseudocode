/*
 * XREFs of sub_180480010 @ 0x180480010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18047FE28 @ 0x18047FE28 (sub_18047FE28.c)
 */

__int64 __fastcall sub_180480010(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 112);
  v2 = -2147418113;
  if ( v1 )
    return sub_18047FE28(v1);
  return v2;
}
