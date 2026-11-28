/*
 * XREFs of sub_18007A73C @ 0x18007A73C
 * Callers:
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_18044E1F0 @ 0x18044E1F0 (sub_18044E1F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007A73C(int a1, int a2)
{
  int v2; // r9d
  int v3; // eax
  int v4; // r10d
  int v5; // ecx

  v2 = 0;
  v3 = (int)(float)((float)a2 * 0.30000001);
  if ( a1 % a2 > v3 )
  {
    v4 = a1 % a2 - v3;
    v5 = a1 / a2;
    if ( v5 <= 0 )
      v5 = 1;
    v2 = v4 / v5;
  }
  return (unsigned int)(v2 + a2);
}
