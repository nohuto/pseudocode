/*
 * XREFs of sub_180079A08 @ 0x180079A08
 * Callers:
 *     sub_1800681A0 @ 0x1800681A0 (sub_1800681A0.c)
 *     sub_180076A68 @ 0x180076A68 (sub_180076A68.c)
 *     sub_180078E94 @ 0x180078E94 (sub_180078E94.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_18007B3E8 @ 0x18007B3E8 (sub_18007B3E8.c)
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 *     sub_1802DE59C @ 0x1802DE59C (sub_1802DE59C.c)
 *     sub_1802DEFAC @ 0x1802DEFAC (sub_1802DEFAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180079A08(int a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  result = 3LL;
  v2 = a1 - 3;
  if ( !v2 )
    return 4LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 1LL;
  v4 = v3 - 2;
  if ( !v4 )
    return 2LL;
  if ( v4 == 2 )
    return 5LL;
  return result;
}
