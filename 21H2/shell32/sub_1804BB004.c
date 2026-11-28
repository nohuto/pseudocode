/*
 * XREFs of sub_1804BB004 @ 0x1804BB004
 * Callers:
 *     sub_1804BAAAC @ 0x1804BAAAC (sub_1804BAAAC.c)
 *     sub_1804BAB94 @ 0x1804BAB94 (sub_1804BAB94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BB004(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // [rsp+8h] [rbp+8h]
  unsigned __int64 v6; // [rsp+10h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a3 + 16);
  if ( v5 <= v6 )
    return v5 < v6;
  else
    return (unsigned int)-1;
}
