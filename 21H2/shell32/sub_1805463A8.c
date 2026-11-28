/*
 * XREFs of sub_1805463A8 @ 0x1805463A8
 * Callers:
 *     sub_18054644C @ 0x18054644C (sub_18054644C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180058ACC @ 0x180058ACC (sub_180058ACC.c)
 *     sub_18054636C @ 0x18054636C (sub_18054636C.c)
 */

__int64 __fastcall sub_1805463A8(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  _BYTE *v5; // rbx
  _BYTE *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 80);
  v3 = 0;
  if ( a2 > v2 )
  {
    do
      v2 *= 4;
    while ( a2 > v2 );
    if ( v2 != *(_DWORD *)(a1 + 80) )
    {
      v7 = 0LL;
      if ( is_mul_ok(v2, 1uLL) )
      {
        v3 = sub_1800484CC(a1, 64, v2, &v7);
        if ( v3 >= 0 )
        {
          v5 = v7;
          v3 = sub_180058ACC(v7, v2, *(_QWORD *)(a1 + 72));
          sub_18054636C((_BYTE *)a1);
          *(_DWORD *)(a1 + 80) = v2;
          *(_QWORD *)(a1 + 72) = v5;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
