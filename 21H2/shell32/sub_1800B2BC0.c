/*
 * XREFs of sub_1800B2BC0 @ 0x1800B2BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800506F4 @ 0x1800506F4 (sub_1800506F4.c)
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_18005CC1C @ 0x18005CC1C (sub_18005CC1C.c)
 *     sub_18005E34C @ 0x18005E34C (sub_18005E34C.c)
 *     sub_180065B38 @ 0x180065B38 (sub_180065B38.c)
 *     sub_180065F98 @ 0x180065F98 (sub_180065F98.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180084B48 @ 0x180084B48 (sub_180084B48.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800AFE50 @ 0x1800AFE50 (sub_1800AFE50.c)
 *     sub_1800B0014 @ 0x1800B0014 (sub_1800B0014.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A6D2C @ 0x1805A6D2C (sub_1805A6D2C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800B2BC0(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 v4; // rdi
  _QWORD *v5; // r12
  unsigned __int64 v6; // r13
  __int64 v7; // rdx
  _WORD *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // rdx
  __int64 v13; // r8
  signed __int64 v14; // r9
  __int16 v15; // ax
  char *v16; // rax
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rdx
  _WORD *v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rsi
  char *v24; // rcx
  __int64 v25; // rdx
  signed __int64 v26; // rax
  __int16 v27; // r8
  char *v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  _WORD *v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rcx
  char *v36; // rdx
  __int64 v37; // r8
  signed __int64 v38; // r9
  __int16 v39; // ax
  char *v40; // rax
  LPVOID v41; // r15
  _DWORD *v42; // rbx
  int v43; // edi
  __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  _DWORD *v49; // r12
  _QWORD *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rdx
  _WORD *v54; // rax
  unsigned int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rcx
  char *v58; // rdx
  __int64 v59; // r8
  signed __int64 v60; // r9
  __int16 v61; // ax
  char *v62; // rax
  char v63[8]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v64; // [rsp+38h] [rbp-48h]
  __int64 v65; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  void *v68[3]; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a2;
  v65 = a2;
  v5 = a1;
  v64 = a1;
  v6 = 0LL;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
      v10 = 64000 - v7;
    else
      v10 = 0LL;
    if ( v7 )
    {
      v11 = 64000 - v10;
      v12 = (char *)&a3[v10];
      if ( v10 != 64000 )
      {
        v13 = 2147483646LL;
        v14 = (char *)L"  Desktop Serialize Begin\r\n" - v12;
        do
        {
          if ( !v13 )
            break;
          v15 = *(_WORD *)&v12[v14];
          if ( !v15 )
            break;
          *(_WORD *)v12 = v15;
          v12 += 2;
          --v13;
          --v11;
        }
        while ( v11 );
      }
      v16 = v12 - 2;
      if ( v11 )
        v16 = v12;
      *(_WORD *)v16 = 0;
      v9 = v11 == 0 ? 0x8007007A : 0;
    }
    v17 = 0;
    if ( v9 != -2147024774 )
      v17 = v9;
    if ( v17 < 0 )
    {
      v30 = 17LL;
LABEL_48:
      sub_1800D1940(retaddr, v30, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v17);
      return (unsigned int)v17;
    }
  }
  v63[0] = 0;
  lpMem = 0LL;
  v17 = sub_1800AFAD8((__int64)v5, v63, 0LL, &lpMem, 0LL, 0LL);
  if ( v17 < 0 )
  {
    v30 = 21LL;
    goto LABEL_48;
  }
  if ( !v63[0] )
    goto LABEL_21;
  if ( a3 )
  {
    v31 = 64000LL;
    v32 = a3;
    do
    {
      if ( !*v32 )
        break;
      ++v32;
      --v31;
    }
    while ( v31 );
    v33 = v31 == 0 ? 0x80070057 : 0;
    if ( v31 )
      v34 = 64000 - v31;
    else
      v34 = 0LL;
    if ( v31 )
    {
      v35 = 64000 - v34;
      v36 = (char *)&a3[v34];
      if ( v34 != 64000 )
      {
        v37 = 2147483646LL;
        v38 = (char *)L"    Has Holes, compressed key =" - v36;
        do
        {
          if ( !v37 )
            break;
          v39 = *(_WORD *)&v36[v38];
          if ( !v39 )
            break;
          *(_WORD *)v36 = v39;
          v36 += 2;
          --v37;
          --v35;
        }
        while ( v35 );
      }
      v40 = v36 - 2;
      if ( v35 )
        v40 = v36;
      *(_WORD *)v40 = 0;
      v33 = v35 == 0 ? 0x8007007A : 0;
    }
    v17 = 0;
    if ( v33 != -2147024774 )
      v17 = v33;
    if ( v17 < 0 )
    {
      v30 = 27LL;
      goto LABEL_48;
    }
  }
  v41 = lpMem;
  sub_1800506F4(&lpMem, (unsigned __int64)lpMem);
  v42 = lpMem;
  if ( lpMem )
  {
    v46 = sub_1805A6D2C(v5, lpMem, v41);
    v43 = v46;
    if ( v46 < 0 )
    {
      v44 = (unsigned int)v46;
      v45 = 31LL;
      goto LABEL_74;
    }
    memset(v68, 0, sizeof(v68));
    v47 = sub_1800B0014(v68, (unsigned __int64)v41);
    v43 = v47;
    if ( v47 < 0 )
    {
      v48 = 33LL;
LABEL_85:
      sub_1800D1940(retaddr, v48, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v47);
LABEL_112:
      sub_180065F98((__int64)v68);
      goto LABEL_113;
    }
    if ( v41 )
    {
      v49 = v42 + 4;
      while ( 1 )
      {
        v47 = sub_180050A3C(v68, v6, &lpMem);
        v43 = v47;
        if ( v47 < 0 )
          break;
        v50 = lpMem;
        *((_QWORD *)lpMem + 2) = *((_QWORD *)v49 - 2);
        v50[3] = *((_QWORD *)v49 - 1);
        *((_DWORD *)v50 + 8) = *v49;
        ++v6;
        v49 += 5;
        if ( v6 >= (unsigned __int64)v41 )
        {
          v5 = v64;
          goto LABEL_82;
        }
      }
      v48 = 37LL;
      goto LABEL_85;
    }
LABEL_82:
    sub_1800AFE50(&pv, v68);
    v51 = pv;
    if ( !pv )
    {
      v43 = -2147024809;
      v52 = 43LL;
      goto LABEL_110;
    }
    if ( a3 )
    {
      v43 = sub_1800AF960(a3, 64000LL, (__int64)pv);
      if ( v43 == -2147024774 )
        v43 = 0;
      if ( v43 < 0 )
      {
        v52 = 48LL;
        goto LABEL_110;
      }
      v53 = 64000LL;
      v54 = a3;
      do
      {
        if ( !*v54 )
          break;
        ++v54;
        --v53;
      }
      while ( v53 );
      v55 = v53 == 0 ? 0x80070057 : 0;
      if ( v53 )
        v56 = 64000 - v53;
      else
        v56 = 0LL;
      if ( v53 )
      {
        v57 = 64000 - v56;
        v58 = (char *)&a3[v56];
        if ( v56 != 64000 )
        {
          v59 = 2147483646LL;
          v60 = (char *)L"\r\n" - v58;
          do
          {
            if ( !v59 )
              break;
            v61 = *(_WORD *)&v58[v60];
            if ( !v61 )
              break;
            *(_WORD *)v58 = v61;
            v58 += 2;
            --v59;
            --v57;
          }
          while ( v57 );
        }
        v62 = v58 - 2;
        if ( v57 )
          v62 = v58;
        *(_WORD *)v62 = 0;
        v55 = v57 == 0 ? 0x8007007A : 0;
      }
      v43 = 0;
      if ( v55 != -2147024774 )
        v43 = v55;
      if ( v43 < 0 )
      {
        v52 = 50LL;
LABEL_110:
        sub_1800D1940(retaddr, v52, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v43);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_112;
      }
      v51 = pv;
    }
    if ( v51 )
      CoTaskMemFree(v51);
    sub_180065F98((__int64)v68);
    sub_180069DF0(v42);
    v4 = v65;
LABEL_21:
    v17 = sub_180065B38((__int64)v5, v4, a3);
    if ( v17 < 0 )
    {
      v30 = 53LL;
    }
    else
    {
      v17 = sub_18005CC1C((__int64)v5, v4, (__int64)a3);
      if ( v17 < 0 )
      {
        v30 = 54LL;
      }
      else
      {
        v17 = sub_18005E34C(v5, v4, a3);
        if ( v17 < 0 )
        {
          v30 = 55LL;
        }
        else
        {
          v18 = sub_180084B48((__int64)v5);
          if ( v18 < 0 )
            sub_180121B74(
              retaddr,
              57LL,
              "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (unsigned int)v18);
          if ( !a3 )
            return 0LL;
          v19 = 64000LL;
          v20 = a3;
          do
          {
            if ( !*v20 )
              break;
            ++v20;
            --v19;
          }
          while ( v19 );
          v21 = v19 == 0 ? 0x80070057 : 0;
          if ( v19 )
            v22 = 64000 - v19;
          else
            v22 = 0LL;
          if ( v19 )
          {
            v23 = 64000 - v22;
            v24 = (char *)&a3[v22];
            if ( 64000 != v22 )
            {
              v25 = 2147483646LL;
              v26 = (char *)L"  Desktop Serialize End\r\n" - v24;
              do
              {
                if ( !v25 )
                  break;
                v27 = *(_WORD *)&v24[v26];
                if ( !v27 )
                  break;
                *(_WORD *)v24 = v27;
                v24 += 2;
                --v25;
                --v23;
              }
              while ( v23 );
            }
            v28 = v24 - 2;
            if ( v23 )
              v28 = v24;
            *(_WORD *)v28 = 0;
            v21 = v23 == 0 ? 0x8007007A : 0;
          }
          v17 = 0;
          if ( v21 != -2147024774 )
            v17 = v21;
          if ( v17 >= 0 )
            return 0LL;
          v30 = 62LL;
        }
      }
    }
    goto LABEL_48;
  }
  v43 = -2147024882;
  v44 = 2147942414LL;
  v45 = 30LL;
LABEL_74:
  sub_1800D1940(retaddr, v45, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v44);
LABEL_113:
  if ( v42 )
    sub_180069DF0(v42);
  return (unsigned int)v43;
}
