/*
 * XREFs of sub_180147C04 @ 0x180147C04
 * Callers:
 *     sub_18013E024 @ 0x18013E024 (sub_18013E024.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013BD10 @ 0x18013BD10 (sub_18013BD10.c)
 *     sub_18013DDE4 @ 0x18013DDE4 (sub_18013DDE4.c)
 *     sub_18013DE40 @ 0x18013DE40 (sub_18013DE40.c)
 *     sub_18013DE98 @ 0x18013DE98 (sub_18013DE98.c)
 */

__int64 __fastcall sub_180147C04(__int64 a1, int *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  __int64 v7; // r8
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // r8
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // r8
  __int64 v16; // r8
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  int *v19; // [rsp+40h] [rbp-C0h]
  const char *v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  __int16 *v22; // [rsp+58h] [rbp-A8h]
  const char *v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24; // [rsp+68h] [rbp-98h]
  __int128 *v25; // [rsp+70h] [rbp-90h]
  const char *v26; // [rsp+78h] [rbp-88h] BYREF
  char v27; // [rsp+80h] [rbp-80h]
  __int128 *v28; // [rsp+88h] [rbp-78h]
  const char *v29; // [rsp+90h] [rbp-70h] BYREF
  char v30; // [rsp+98h] [rbp-68h]
  int *v31; // [rsp+A0h] [rbp-60h]
  const char *v32; // [rsp+A8h] [rbp-58h] BYREF
  char v33; // [rsp+B0h] [rbp-50h]
  __int128 *v34; // [rsp+B8h] [rbp-48h]
  __int16 v35; // [rsp+C0h] [rbp-40h] BYREF
  int v36; // [rsp+C4h] [rbp-3Ch] BYREF
  int v37; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-30h] BYREF
  int *v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+E8h] [rbp-18h] BYREF
  int *v41; // [rsp+F8h] [rbp-8h]
  __int128 v42; // [rsp+100h] [rbp+0h] BYREF
  int *v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+118h] [rbp+18h] BYREF
  int *v45; // [rsp+128h] [rbp+28h]

  v2 = *((_QWORD *)a2 + 6);
  v37 = a2[1];
  v35 = *((_WORD *)a2 + 28);
  v36 = *a2;
  v4 = -1LL;
  *(_QWORD *)&v18 = v2;
  if ( v2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_BYTE *)(v2 + v5) );
    *((_QWORD *)&v18 + 1) = v5;
  }
  else
  {
    v18 = 0uLL;
  }
  v6 = v18;
  v7 = *((_QWORD *)a2 + 15);
  LOBYTE(v19) = 0;
  v45 = v19;
  *(_QWORD *)&v18 = v7;
  v44 = v6;
  if ( v7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(v7 + v8) );
    *((_QWORD *)&v18 + 1) = v8;
  }
  else
  {
    v18 = 0uLL;
  }
  v9 = v18;
  v10 = *((_QWORD *)a2 + 2);
  LOBYTE(v19) = 0;
  v43 = v19;
  *(_QWORD *)&v18 = v10;
  v42 = v9;
  if ( v10 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(v10 + 2 * v11) );
    *((_QWORD *)&v18 + 1) = v11;
  }
  else
  {
    v18 = 0uLL;
  }
  v12 = v18;
  v13 = *((_QWORD *)a2 + 8);
  LOBYTE(v19) = 0;
  v41 = v19;
  *(_QWORD *)&v18 = v13;
  v40 = v12;
  if ( v13 )
  {
    do
      ++v4;
    while ( *(_BYTE *)(v13 + v4) );
    *((_QWORD *)&v18 + 1) = v4;
  }
  else
  {
    v18 = 0uLL;
  }
  v14 = v18;
  LOBYTE(v19) = 0;
  v23 = "context";
  v39 = v19;
  v25 = &v38;
  v26 = "message";
  v28 = &v40;
  v29 = "type";
  v31 = &v36;
  v32 = "module";
  v34 = &v42;
  v20 = "line";
  v22 = &v35;
  *(_QWORD *)&v18 = "hr";
  v19 = &v37;
  v38 = v14;
  v24 = 7;
  v27 = 7;
  v30 = 4;
  v33 = 6;
  v21 = 4;
  BYTE8(v18) = 2;
  sub_18013DE40(a1, (__int64 *)&v18, v10);
  *(_BYTE *)(a1 + 8) = 4;
  *(_QWORD *)a1 = "file";
  sub_18013BD10(a1, &v44, v15);
  sub_18013DDE4(a1, (__int64 *)&v20, v16);
  return sub_18013DE98(a1, (__int64 *)&v32, (__int64)&v29, (__int64)&v26, (__int64)&v23);
}
