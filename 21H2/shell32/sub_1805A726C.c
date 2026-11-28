/*
 * XREFs of sub_1805A726C @ 0x1805A726C
 * Callers:
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 * Callees:
 *     sub_1800506F4 @ 0x1800506F4 (sub_1800506F4.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A6D2C @ 0x1805A6D2C (sub_1805A6D2C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805A726C(_QWORD *a1, _QWORD *a2, char a3, bool *a4)
{
  char v4; // r12
  _QWORD *v6; // rsi
  unsigned __int64 v7; // r13
  int v8; // ebx
  int v9; // edx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r15
  _DWORD *v13; // rbx
  unsigned int v14; // esi
  char *v15; // rdi
  int v16; // r9d
  int v17; // edx
  _DWORD *v18; // r12
  int v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  _BYTE *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  _BYTE *v27; // rcx
  _DWORD *v28; // rdx
  unsigned __int64 v29; // r10
  _DWORD *v30; // rcx
  unsigned __int64 v31; // r9
  _QWORD *v36; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v37; // [rsp+58h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = a3;
  v6 = a1;
  v7 = 0LL;
  *a4 = 0;
  if ( sub_1800B052C((__int64)a2) )
    return 0LL;
  v8 = sub_1800AFAD8((__int64)v6, 0LL, 0LL, &v37, 0LL, 0LL);
  if ( v8 < 0 )
  {
    v9 = 1284;
LABEL_4:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v8);
    return (unsigned int)v8;
  }
  v8 = sub_1800AFAD8((__int64)a2, 0LL, 0LL, &v36, 0LL, 0LL);
  if ( v8 < 0 )
  {
    v9 = 1285;
    goto LABEL_4;
  }
  v11 = (unsigned __int64)v36;
  if ( v37 != v36 )
    return 0LL;
  v12 = v6[6];
  sub_1800506F4(&v37, v12);
  v13 = v37;
  if ( v37 )
  {
    sub_1800506F4(&lpMem, v11);
    v15 = (char *)lpMem;
    if ( !lpMem )
    {
      v14 = -2147024882;
      v16 = -2147024882;
      v17 = 1305;
LABEL_20:
      sub_1800D1940((int)retaddr, v17, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v16);
      goto LABEL_53;
    }
    if ( v12 )
    {
      v18 = v13 + 4;
      while ( 1 )
      {
        v36 = 0LL;
        v19 = sub_1800B0548(v6, v7, &v36);
        v14 = v19;
        if ( v19 < 0 )
          break;
        v20 = v36;
        *((_QWORD *)v18 - 2) = v36[5];
        *((_QWORD *)v18 - 1) = v20[6];
        *v18 = *((_DWORD *)v20 + 14);
        ++v7;
        v18 += 5;
        v6 = a1;
        if ( v7 >= v12 )
        {
          v4 = a3;
          goto LABEL_17;
        }
      }
      v17 = 1311;
      goto LABEL_19;
    }
LABEL_17:
    v19 = sub_1805A6D2C(a2, (__int64)v15, v11);
    v14 = v19;
    if ( v19 < 0 )
    {
      v17 = 1315;
LABEL_19:
      v16 = v19;
      goto LABEL_20;
    }
    v21 = 0LL;
    if ( v4 )
    {
      v22 = v12 + 1;
      v23 = 0LL;
      if ( v12 )
      {
        v24 = v13 + 4;
        while ( (*v24 & 1) == 0 )
        {
          ++v23;
          v24 += 20;
          if ( v23 >= v12 )
            goto LABEL_29;
        }
        v22 = v23;
      }
LABEL_29:
      v25 = v11 + 1;
      v26 = 0LL;
      if ( v11 )
      {
        v27 = v15 + 16;
        while ( (*v27 & 1) == 0 )
        {
          ++v26;
          v27 += 20;
          if ( v26 >= v11 )
            goto LABEL_35;
        }
        v25 = v26;
      }
LABEL_35:
      if ( v22 > v12
        || v25 > v11
        || v13[5 * v22] != *(_DWORD *)&v15[20 * v25]
        || v13[5 * v22 + 1] != *(_DWORD *)&v15[20 * v25 + 4] )
      {
        goto LABEL_52;
      }
      v13[5 * v22] = 0;
      *(_DWORD *)&v15[20 * v25] = 0;
      v21 = 1LL;
    }
    if ( v11 )
    {
      v28 = v15;
      v29 = v11;
      do
      {
        if ( v12 )
        {
          v30 = v13;
          v31 = v12;
          do
          {
            if ( *v30 && *v28 && *v30 == *v28 && v30[1] == v28[1] )
            {
              *v30 = 0;
              *v28 = 0;
              ++v21;
            }
            v30 += 5;
            --v31;
          }
          while ( v31 );
        }
        v28 += 5;
        --v29;
      }
      while ( v29 );
    }
    *a4 = v21 == v11;
LABEL_52:
    v14 = 0;
LABEL_53:
    if ( v15 )
      sub_180069DF0(v15);
    goto LABEL_55;
  }
  v14 = -2147024882;
  sub_1800D1940((int)retaddr, 1303, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
LABEL_55:
  if ( v13 )
    sub_180069DF0(v13);
  return v14;
}
