/*
 * XREFs of sub_180466670 @ 0x180466670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180463240 @ 0x180463240 (sub_180463240.c)
 *     sub_1804676D8 @ 0x1804676D8 (sub_1804676D8.c)
 *     sub_1804679A0 @ 0x1804679A0 (sub_1804679A0.c)
 *     sub_180468774 @ 0x180468774 (sub_180468774.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046C04C @ 0x18046C04C (sub_18046C04C.c)
 */

__int64 __fastcall sub_180466670(__int64 a1, __int64 a2, int a3, IID *a4, void **a5)
{
  void **ppv; // r14
  __int64 v6; // rsi
  int v10; // edi
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  ppv = a5;
  v6 = a1 - 8;
  *a5 = 0LL;
  v10 = sub_18046B3E4(a1 - 8, a2, 0LL, 2LL, a3);
  if ( v10 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 216) & 0x4000) != 0 )
      v10 = sub_180468774(v6, *(_QWORD *)(a1 + 208));
    if ( v10 >= 0 )
    {
      v10 = sub_18046C04C(
              v6,
              *(_QWORD *)(a1 + 208),
              ((*(_DWORD *)(a1 + 216) & 0x10) << 21) | (*(_BYTE *)(a1 + 232) != 0 ? 136314880 : 0x8000000),
              (unsigned int)&v12,
              (__int64)&a5);
      if ( (unsigned int)sub_1804679A0((unsigned int)v10) && v12 != -1 )
        v10 = sub_180463240(
                *(_QWORD *)(a1 + 208),
                v12,
                *(_QWORD *)(a1 + 200),
                a3,
                *(_DWORD *)(a1 + 216),
                (int)a5,
                *(_QWORD *)(a1 + 224),
                0,
                a4,
                ppv);
      sub_1804676D8(&v12);
    }
  }
  sub_180468E60(v6);
  return (unsigned int)v10;
}
