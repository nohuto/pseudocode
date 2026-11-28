/*
 * XREFs of sub_18048A1B0 @ 0x18048A1B0
 * Callers:
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048A1B0(LPVOID *a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  int v4; // edi
  _UNKNOWN **v5; // rcx
  signed int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-18h]

  *a1 = 0LL;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x4Du, (__int64)&unk_18066E498);
  v9 = 0LL;
  v8 = -2147467259;
  v2 = (__int64 *)sub_180114470(0x18uLL);
  v3 = v2;
  v10 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v10 = v3;
  if ( v3 )
  {
    v3[1] = (__int64)&v8;
    *v3 = (__int64)&v9;
    if ( SHCreateThread(sub_180492950, v3, 0x78u, sub_180492790) )
    {
      v3 = 0LL;
      v4 = v8;
      if ( v8 < 0 )
        goto LABEL_9;
      *a1 = 0LL;
      v4 = -2147467259;
      if ( v9 )
        v4 = sub_180055CD8(&v9, &stru_18062C280, a1, 1);
    }
    else
    {
      v7 = sub_1800B4744();
      v4 = v7;
      v5 = (_UNKNOWN **)off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
      {
LABEL_24:
        if ( v4 >= 0 )
          goto LABEL_13;
        goto LABEL_10;
      }
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x4Eu, (__int64)&unk_18066E498, v7);
    }
    v5 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_24;
  }
  v4 = -2147024882;
LABEL_9:
  v5 = (_UNKNOWN **)off_1806FE008;
LABEL_10:
  if ( v5 != &off_1806FE008 && (*((_BYTE *)v5 + 28) & 2) != 0 )
    sub_1801FCE58((__int64)v5[2], 0x4Fu, (__int64)&unk_18066E498, v4);
LABEL_13:
  if ( v3 )
  {
    sub_1800056F0(v3 + 2);
    sub_18011498C(v3);
  }
  sub_180018090(&v9);
  return (unsigned int)v4;
}
