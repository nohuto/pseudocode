/*
 * XREFs of sub_1804762A0 @ 0x1804762A0
 * Callers:
 *     sub_180475F08 @ 0x180475F08 (sub_180475F08.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180474E90 @ 0x180474E90 (sub_180474E90.c)
 *     sub_180474EBC @ 0x180474EBC (sub_180474EBC.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 */

__int64 __fastcall sub_1804762A0(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  unsigned int v6; // edi
  _QWORD *v8; // rax
  void *v9; // rdx
  void *v10; // [rsp+40h] [rbp+18h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  sub_180476274((__int64)a1);
  v10 = 0LL;
  v4 = sub_180114470(0x70uLL);
  v11 = v4;
  v5 = v4;
  if ( v4 )
  {
    *v4 = *a2;
    v4[1] = a2[1];
    v4[2] = a2[2];
    v4[3] = a2[3];
    v4[4] = a2[4];
    v4[5] = a2[5];
    v4[6] = a2[6];
    v8 = sub_180114470(8uLL);
    v9 = v8;
    if ( v8 )
      *v8 = v5;
    else
      v9 = 0LL;
    v10 = v9;
    v6 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      a1[1] = v5;
      *a1 = v9;
      return v6;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180474EBC(&v10);
  sub_180474E90(&v11);
  return v6;
}
