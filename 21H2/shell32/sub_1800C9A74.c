/*
 * XREFs of sub_1800C9A74 @ 0x1800C9A74
 * Callers:
 *     sub_1800C8B84 @ 0x1800C8B84 (sub_1800C8B84.c)
 *     sub_1800C8F60 @ 0x1800C8F60 (sub_1800C8F60.c)
 *     sub_1800C9010 @ 0x1800C9010 (sub_1800C9010.c)
 *     sub_1800C9A0C @ 0x1800C9A0C (sub_1800C9A0C.c)
 *     sub_1801DEA94 @ 0x1801DEA94 (sub_1801DEA94.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800C9A74(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[2] - *a1;
  if ( a2 + a1[1] - *a1 < v2 )
    return 1;
  if ( a2 < 2 * v2 )
    a2 = 2 * v2;
  return sub_1800C9D88(a1, a2);
}
