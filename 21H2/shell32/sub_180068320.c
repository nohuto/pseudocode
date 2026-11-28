/*
 * XREFs of sub_180068320 @ 0x180068320
 * Callers:
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_18050F840 @ 0x18050F840 (sub_18050F840.c)
 *     sub_18050F8E0 @ 0x18050F8E0 (sub_18050F8E0.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall sub_180068320(_QWORD *a1)
{
  __int64 **result; // rax
  unsigned int v2; // edx
  __int64 **i; // r9
  __int64 v4; // r8

  result = 0LL;
  v2 = 0;
  for ( i = &off_1806FEEF0; ; i += 4 )
  {
    v4 = *a1 - **i;
    if ( *a1 == **i )
      v4 = a1[1] - (*i)[1];
    if ( !v4 )
      break;
    if ( ++v2 >= 9 )
      return result;
  }
  return &(&off_1806FEEF0)[4 * v2];
}
