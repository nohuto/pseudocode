/*
 * XREFs of sub_180332864 @ 0x180332864
 * Callers:
 *     sub_18033BDA8 @ 0x18033BDA8 (sub_18033BDA8.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180326F44 @ 0x180326F44 (sub_180326F44.c)
 *     sub_18032E0F8 @ 0x18032E0F8 (sub_18032E0F8.c)
 *     sub_18032F100 @ 0x18032F100 (sub_18032F100.c)
 *     sub_18032F3D0 @ 0x18032F3D0 (sub_18032F3D0.c)
 *     sub_18033239C @ 0x18033239C (sub_18033239C.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 *     sub_1803330EC @ 0x1803330EC (sub_1803330EC.c)
 *     sub_180333160 @ 0x180333160 (sub_180333160.c)
 *     sub_1803336A4 @ 0x1803336A4 (sub_1803336A4.c)
 *     sub_1803338F0 @ 0x1803338F0 (sub_1803338F0.c)
 *     sub_180333A6C @ 0x180333A6C (sub_180333A6C.c)
 *     sub_18033786C @ 0x18033786C (sub_18033786C.c)
 *     sub_180338D2C @ 0x180338D2C (sub_180338D2C.c)
 *     sub_180339CA8 @ 0x180339CA8 (sub_180339CA8.c)
 */

__int64 __fastcall sub_180332864(__int64 a1, HWND a2)
{
  HWND v4; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  bool v7; // al
  __int64 v8; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  _OWORD v14[7]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v15[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v16; // [rsp+140h] [rbp+40h]
  int v17; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(HWND *)(a1 + 24);
  if ( !v4 || !IsWindow(v4) )
    return (unsigned int)-2147467259;
  v6 = sub_1803330BC(a1);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v6 = sub_18032F3D0(v5);
  if ( v6 < 0 )
    return (unsigned int)v6;
  sub_180339CA8(a1);
  sub_1803330EC(a1);
  if ( !sub_18032F100(a1, a2) )
    return (unsigned int)-2147467259;
  v6 = 0;
  SendMessageW(*(HWND *)(a1 + 24), 0x409u, 0LL, 1LL);
  sub_180338D2C(a1);
  if ( sub_180326F44(a1, (HFONT *)(a1 + 40)) >= 0 )
  {
    v6 = sub_180333A6C(a1);
    if ( v6 >= 0 )
    {
      v7 = sub_18032E0F8(a1);
      v8 = *(_QWORD *)(a1 + 24);
      *(_BYTE *)(a1 + 64) = v7;
      v17 = 100;
      sub_180079C90(v8, 0LL, &v17);
      sub_18033239C(a1, 0, (double)v17);
      v6 = sub_18033786C(a1);
      if ( v6 >= 0 )
      {
        v6 = sub_1803336A4(a1);
        if ( v6 >= 0 )
        {
          v6 = sub_1803338F0(a1);
          if ( v6 >= 0 )
          {
            LOWORD(v10) = 5;
            memset((char *)v14 + 4, 0, 0x64uLL);
            v15[1] = v14[1];
            v15[3] = v14[3];
            v15[5] = v14[5];
            LODWORD(v14[0]) = 4096;
            v15[0] = v14[0];
            v15[2] = v14[2];
            v15[4] = v14[4];
            v16 = *(_QWORD *)&v14[6];
            v13 = v11;
            v12 = v10;
            return (unsigned int)sub_180333160(a1, 5, (unsigned int)&v12, (unsigned int)v15, a1 + 192);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
