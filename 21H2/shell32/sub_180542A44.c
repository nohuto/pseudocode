/*
 * XREFs of sub_180542A44 @ 0x180542A44
 * Callers:
 *     sub_1804CE430 @ 0x1804CE430 (sub_1804CE430.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180075398 @ 0x180075398 (sub_180075398.c)
 *     sub_180124AD8 @ 0x180124AD8 (sub_180124AD8.c)
 *     sub_1804A7874 @ 0x1804A7874 (sub_1804A7874.c)
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_180542B64 @ 0x180542B64 (sub_180542B64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180542A44(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // rsi
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  LPVOID v17; // [rsp+70h] [rbp+20h] BYREF

  v16 = -2LL;
  v7 = a5;
  *a5 = 0LL;
  v17 = 0LL;
  v8 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &v17);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v8 = sub_180542B64(v17, a2, v9, &v14);
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v8 = sub_1804A7874(v17, v14, (HBITMAP *)&v13, v10);
      if ( v8 >= 0 )
      {
        LODWORD(v15) = a3;
        HIDWORD(v15) = a3;
        a5 = 0LL;
        v8 = sub_1804A83B8(v17, v13, v15, v11, (HBITMAP *)&a5);
        if ( v8 >= 0 )
          v8 = sub_180075398(a3, a5, v7);
        sub_180124AD8((void **)&a5);
      }
      sub_180124AD8((void **)&v13);
    }
    sub_1800056F0(&v14);
  }
  sub_1800056F0((__int64 *)&v17);
  return (unsigned int)v8;
}
