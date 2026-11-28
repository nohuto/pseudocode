/*
 * XREFs of sub_1800E5254 @ 0x1800E5254
 * Callers:
 *     sub_1800E51CC @ 0x1800E51CC (sub_1800E51CC.c)
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 *     sub_1805317CC @ 0x1805317CC (sub_1805317CC.c)
 *     sub_180531874 @ 0x180531874 (sub_180531874.c)
 *     sub_1805319EC @ 0x1805319EC (sub_1805319EC.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800E529C @ 0x1800E529C (sub_1800E529C.c)
 */

__int64 __fastcall sub_1800E5254(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  _WORD *v7; // rbx
  _WORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 144);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v3 = sub_180054DC0(a1, 64, v5, &v8);
      if ( v3 >= 0 )
      {
        v7 = v8;
        v3 = sub_180092E30(v8, v5, *(_QWORD *)(a1 + 136));
        sub_1800E529C(a1);
        *(_DWORD *)(a1 + 144) = v5;
        *(_QWORD *)(a1 + 136) = v7;
      }
    }
  }
  return (unsigned int)v3;
}
