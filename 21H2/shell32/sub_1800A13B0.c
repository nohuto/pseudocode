/*
 * XREFs of sub_1800A13B0 @ 0x1800A13B0
 * Callers:
 *     sub_1800C9F60 @ 0x1800C9F60 (sub_1800C9F60.c)
 * Callees:
 *     sub_180057CE8 @ 0x180057CE8 (sub_180057CE8.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_180064EF4 @ 0x180064EF4 (sub_180064EF4.c)
 *     sub_1800A1134 @ 0x1800A1134 (sub_1800A1134.c)
 *     sub_1800CA16C @ 0x1800CA16C (sub_1800CA16C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120B1C @ 0x180120B1C (sub_180120B1C.c)
 *     sub_180120BA4 @ 0x180120BA4 (sub_180120BA4.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1800A13B0(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r14
  char v7; // r9
  int v8; // r8d
  __int16 v9; // cx
  int v10; // ebx
  unsigned int v11; // eax
  int result; // eax
  char v13; // bl
  int v14; // r9d
  void *v15; // rcx
  int v16; // r9d
  void *v17; // rcx
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  __int128 v20; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v21; // [rsp+60h] [rbp-A0h] BYREF
  char v22; // [rsp+62h] [rbp-9Eh]
  int v23; // [rsp+64h] [rbp-9Ch]
  __int16 v24; // [rsp+68h] [rbp-98h]
  __int128 v25; // [rsp+70h] [rbp-90h]
  _BYTE v26[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v27)(); // [rsp+88h] [rbp-78h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h]
  _WORD *v29; // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall ***v30)(); // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h] BYREF
  int v32[4]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v33[2]; // [rsp+110h] [rbp+10h] BYREF
  char v34; // [rsp+114h] [rbp+14h]
  __int16 v35; // [rsp+116h] [rbp+16h]
  char v36; // [rsp+118h] [rbp+18h]
  __int64 v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  __int128 v39; // [rsp+130h] [rbp+30h]
  void *v40; // [rsp+140h] [rbp+40h]
  __int16 v41; // [rsp+148h] [rbp+48h]
  char v42; // [rsp+14Ah] [rbp+4Ah]
  __int64 v43; // [rsp+150h] [rbp+50h] BYREF
  __int64 v44; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v45[4096]; // [rsp+160h] [rbp+60h] BYREF

  v4 = a1;
  v5 = a1 + 8 * a2;
  v6 = 0LL;
  v44 = 0LL;
  while ( 1 )
  {
    v7 = *(_BYTE *)(a3 + 8);
    v8 = *(unsigned __int16 *)(a3 + 6);
    LOBYTE(a2) = *(_BYTE *)(a3 + 4);
    v9 = *(_WORD *)(a3 + 2);
    v33[0] = *(_WORD *)a3;
    v33[1] = v9;
    v34 = a2;
    v35 = v8;
    v36 = v7;
    if ( (_WORD)v8 )
    {
      v21 = v8;
      v22 = v7;
      v23 = 0;
      v24 = 0;
      v25 = 0LL;
      v37 = sub_180057CE8(&v21);
    }
    else
    {
      v37 = 0LL;
    }
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0;
    v42 = 0;
    v32[0] = 4096;
    v10 = sub_180120B1C(v4, a2, v8, (unsigned int)&v31, (__int64)v45, (__int64)v32);
    sub_180064EF4(v10);
    if ( v10 )
    {
      v11 = 0;
      v32[0] = 0;
      v31 = 0;
    }
    else
    {
      v11 = v32[0];
    }
    result = sub_1800CA16C(v33, v45, v11, 4096LL);
    if ( HIBYTE(v41) )
      break;
    v43 = 0LL;
    *(_QWORD *)&v20 = &v43;
    *((_QWORD *)&v20 + 1) = &v44;
    v27 = off_1805B3208;
    v28 = v20;
    v29 = v33;
    v30 = &v27;
    v13 = sub_1800A1134(a3, (__int64)v26);
    if ( (_BYTE)v41 )
    {
      result = sub_180120BA4(v4, v38, (int)v39 - (int)v38, v14, v18, v31, 1);
      if ( result == -1073741823 )
      {
        ++v6;
        v13 = 0;
        goto LABEL_9;
      }
      if ( result )
        sub_180120BA4(v4, v38, v39 - v38, v16, v19, 0, 0);
    }
    v4 += 8LL;
    result = v43;
    v44 = v43;
LABEL_9:
    v15 = v40;
    v40 = 0LL;
    if ( v15 )
      result = sub_18005EB70(v15);
    if ( v13 || v4 >= v5 || v6 >= 0x32 )
      return result;
  }
  v17 = v40;
  v40 = 0LL;
  if ( v17 )
    return sub_18005EB70(v17);
  return result;
}
