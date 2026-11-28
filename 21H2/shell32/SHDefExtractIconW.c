/*
 * XREFs of SHDefExtractIconW @ 0x18009DAD0
 * Callers:
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_180109630 @ 0x180109630 (sub_180109630.c)
 *     SHDefExtractIconA @ 0x18028ADE0 (SHDefExtractIconA.c)
 *     sub_1802B81E0 @ 0x1802B81E0 (sub_1802B81E0.c)
 *     sub_180389C50 @ 0x180389C50 (sub_180389C50.c)
 *     sub_1804CCD20 @ 0x1804CCD20 (sub_1804CCD20.c)
 * Callees:
 *     sub_18000C360 @ 0x18000C360 (sub_18000C360.c)
 *     sub_180042CC0 @ 0x180042CC0 (sub_180042CC0.c)
 *     sub_1800754F0 @ 0x1800754F0 (sub_1800754F0.c)
 *     sub_1800821E0 @ 0x1800821E0 (sub_1800821E0.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AF4F8 @ 0x1800AF4F8 (sub_1800AF4F8.c)
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121850 @ 0x180121850 (sub_180121850.c)
 *     sub_180125C18 @ 0x180125C18 (sub_180125C18.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 *     sub_180200780 @ 0x180200780 (sub_180200780.c)
 *     sub_18028A5D0 @ 0x18028A5D0 (sub_18028A5D0.c)
 *     sub_18028AAFC @ 0x18028AAFC (sub_18028AAFC.c)
 *     sub_1802905C0 @ 0x1802905C0 (sub_1802905C0.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  char *v6; // rdi
  void *v7; // rsi
  int v8; // r14d
  HRESULT v9; // r15d
  __int64 v10; // r12
  __int64 v11; // rax
  _WORD *j; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r13
  SIZE_T v16; // r14
  char *v17; // rax
  char *v18; // rbx
  size_t v19; // rsi
  __int64 v20; // rdx
  int v21; // eax
  void *v22; // rcx
  int v23; // eax
  __int64 v24; // r13
  __int64 v25; // rcx
  _WORD *i; // r14
  __int64 v27; // r14
  __int64 v28; // rax
  SIZE_T v29; // r12
  HICON v30; // rax
  __int64 v31; // rdx
  HICON v32; // rbx
  size_t v33; // r14
  int v34; // eax
  HICON v35; // rcx
  int v36; // eax
  __int16 v37; // r13
  __int64 v38; // rcx
  UINT v39; // r12d
  UINT v40; // ecx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // ebx
  UINT v46; // ecx
  UINT v47; // r8d
  int v48; // r13d
  __int64 v49; // rbx
  unsigned int *v50; // rsi
  __int64 v51; // rax
  signed int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // r9
  bool v55; // zf
  __int64 v56; // rdx
  __int128 *v57; // r8
  int v59; // [rsp+28h] [rbp-D8h]
  int v60; // [rsp+40h] [rbp-C0h]
  __int16 v62; // [rsp+54h] [rbp-ACh]
  __int64 v64; // [rsp+60h] [rbp-A0h] BYREF
  HICON *v65; // [rsp+68h] [rbp-98h]
  char v66[8]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v67[13]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v68; // [rsp+E0h] [rbp-20h]
  char v69[120]; // [rsp+E8h] [rbp-18h] BYREF
  HICON hIcon; // [rsp+160h] [rbp+60h] BYREF
  LPVOID v71; // [rsp+168h] [rbp+68h] BYREF
  LPCWSTR v72; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 *v73; // [rsp+178h] [rbp+78h] BYREF
  _WORD *v74; // [rsp+180h] [rbp+80h] BYREF
  __int64 v75; // [rsp+188h] [rbp+88h] BYREF
  void *v76; // [rsp+190h] [rbp+90h] BYREF
  __int64 v77; // [rsp+198h] [rbp+98h] BYREF
  LPVOID *p_pv; // [rsp+1A0h] [rbp+A0h] BYREF
  _WORD *v79; // [rsp+1A8h] [rbp+A8h] BYREF
  LPVOID pv; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v81; // [rsp+1B8h] [rbp+B8h] BYREF
  char *v82; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v83; // [rsp+1C8h] [rbp+C8h] BYREF
  LPCWSTR szFileName; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v85; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v86; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v87; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v88; // [rsp+200h] [rbp+100h]
  __int64 v89[2]; // [rsp+210h] [rbp+110h] BYREF
  _WORD Src[256]; // [rsp+220h] [rbp+120h] BYREF
  _WORD v91[256]; // [rsp+420h] [rbp+320h] BYREF
  void *retaddr; // [rsp+668h] [rbp+568h]

  v65 = phiconLarge;
  v62 = uFlags;
  v6 = 0LL;
  szFileName = 0LL;
  v7 = 0LL;
  v82 = 0LL;
  v72 = pszIconFile;
  v67[0] = off_1805C9E08;
  v67[1] = &v72;
  v68 = v67;
  pv = 0LL;
  Src[0] = 0;
  v81 = 0LL;
  v73 = &v81;
  v85 = 256LL;
  v74 = Src;
  v8 = sub_180121850(v67, &v74, &v85, &v73);
  v9 = -2147024882;
  v10 = 0x7FFFFFFFLL;
  if ( v8 < 0 )
    goto LABEL_25;
  if ( v81 > 0x100 )
  {
    v21 = sub_1800AF4F8(&pv, 0LL, v81 - 1);
    v8 = v21;
    if ( v21 < 0 )
    {
      sub_1800D1940(
        retaddr,
        117LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v21);
      v22 = pv;
      if ( !pv )
        goto LABEL_25;
      goto LABEL_24;
    }
    v83 = 0LL;
    v18 = (char *)pv;
    v23 = sub_180200780(v66, pv, v81, &v83);
    v8 = v23;
    if ( v23 >= 0 )
    {
      if ( v81 != v83 )
      {
        sub_1801DDB74(retaddr, 123LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
        __debugbreak();
      }
      goto LABEL_28;
    }
    sub_1800D1940(retaddr, 120LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", (unsigned int)v23);
    if ( v18 )
    {
      v22 = v18;
LABEL_24:
      CoTaskMemFree(v22);
    }
LABEL_25:
    sub_1800B0D10(v66);
    if ( v8 < 0 )
    {
      v20 = 194LL;
      goto LABEL_59;
    }
LABEL_30:
    v77 = 0LL;
    v76 = v7;
    v75 = 0LL;
    *(_QWORD *)&v87 = &v75;
    *((_QWORD *)&v87 + 1) = &v76;
    *(_QWORD *)&v88 = &v77;
    v24 = sub_180125C18(v69, &v87);
    hIcon = 0LL;
    v91[0] = 0;
    pv = 0LL;
    p_pv = &pv;
    v86 = 256LL;
    v79 = v91;
    v25 = *(_QWORD *)(v24 + 112);
    if ( !v25 )
      sub_1801E02AC();
    v8 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, LPVOID **))(*(_QWORD *)v25 + 32LL))(
           v25,
           &v79,
           &v86,
           &p_pv);
    if ( v8 >= 0 )
    {
      if ( (unsigned __int64)pv <= 0x100 )
      {
        if ( (char *)pv - 1 < (char *)0x7FFFFFFF )
          v10 = (__int64)pv - 1;
        for ( i = v91; v10; --v10 )
        {
          if ( !*i )
            break;
          ++i;
        }
        v27 = i - v91;
        v28 = v27;
        if ( pv )
          v28 = (__int64)pv - 1;
        v71 = (LPVOID)(2 * v28);
        v29 = 2 * v28 + 2;
        v30 = (HICON)CoTaskMemAlloc(v29);
        v32 = v30;
        if ( v30 )
        {
          v33 = 2 * v27;
          if ( v33 )
          {
            if ( v29 < v33 )
            {
              memset(v30, 0, v29);
              *(_DWORD *)o__errno() = 34;
              o__invalid_parameter_noinfo();
            }
            else
            {
              memcpy(v30, v91, v33);
            }
          }
          *(_WORD *)((char *)v32 + v33) = 0;
          *(_WORD *)((char *)v32 + (_QWORD)v71) = 0;
        }
        if ( !v32 )
        {
          sub_1800D1940(
            retaddr,
            111LL,
            "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            2147942414LL);
          sub_1800B0D10(v24);
          v8 = -2147024882;
LABEL_58:
          v20 = 199LL;
          goto LABEL_59;
        }
        goto LABEL_65;
      }
      v34 = sub_1800AF4F8(&hIcon, 0LL, (char *)pv - 1);
      v8 = v34;
      if ( v34 < 0 )
      {
        sub_1800D1940(
          retaddr,
          117LL,
          "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
          (unsigned int)v34);
        v35 = hIcon;
        if ( !hIcon )
          goto LABEL_55;
        goto LABEL_54;
      }
      v71 = 0LL;
      v32 = hIcon;
      v36 = sub_180200780(v24, hIcon, pv, &v71);
      v8 = v36;
      if ( v36 >= 0 )
      {
        if ( pv != v71 )
        {
          sub_1801DDB74(retaddr, 123LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
          __debugbreak();
        }
LABEL_65:
        v6 = (char *)v32;
        v38 = *(_QWORD *)(v24 + 112);
        if ( v38 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 24LL))(v38);
        goto LABEL_67;
      }
      sub_1800D1940(
        retaddr,
        120LL,
        "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (unsigned int)v36);
      if ( v32 )
      {
        v35 = v32;
LABEL_54:
        CoTaskMemFree(v35);
      }
    }
LABEL_55:
    sub_1800B0D10(v24);
    if ( v8 == -2147024894 )
    {
      sub_1800AEBD0(&v82);
      goto LABEL_60;
    }
    if ( v8 < 0 )
      goto LABEL_58;
LABEL_67:
    if ( v7 )
      CoTaskMemFree(v7);
    v37 = v62;
    goto LABEL_70;
  }
  v11 = 0x7FFFFFFFLL;
  if ( v81 - 1 < 0x7FFFFFFF )
    v11 = v81 - 1;
  for ( j = Src; v11; --v11 )
  {
    if ( !*j )
      break;
    ++j;
  }
  v13 = j - Src;
  v14 = v13;
  if ( v81 )
    v14 = v81 - 1;
  v15 = 2 * v14;
  v16 = 2 * v14 + 2;
  v17 = (char *)CoTaskMemAlloc(v16);
  v18 = v17;
  if ( v17 )
  {
    v19 = 2 * v13;
    if ( v19 )
    {
      if ( v16 < v19 )
      {
        memset(v17, 0, v16);
        *(_DWORD *)o__errno() = 34;
        o__invalid_parameter_noinfo();
      }
      else
      {
        memcpy(v17, Src, v19);
      }
    }
    *(_WORD *)&v18[v19] = 0;
    *(_WORD *)&v18[v15] = 0;
  }
  if ( v18 )
  {
LABEL_28:
    v7 = v18;
    v82 = v18;
    if ( v68 )
      (*(void (__fastcall **)(_QWORD *))(*v68 + 24LL))(v68);
    goto LABEL_30;
  }
  sub_1800D1940(retaddr, 111LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", 2147942414LL);
  sub_1800B0D10(v66);
  v8 = -2147024882;
  v20 = 194LL;
LABEL_59:
  sub_1800D1940(retaddr, v20, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", (unsigned int)v8);
  sub_1800AEBD0(&v82);
LABEL_60:
  v37 = v62;
  if ( (v62 & 8) == 0 || (v62 & 0x20) == 0 )
  {
LABEL_95:
    v9 = -2147467259;
    goto LABEL_100;
  }
  sub_180098770(&v64, (char *)pszIconFile, 0xFFFFFFFFFFFFFFFFuLL);
  sub_1800AF488(&szFileName, v64);
  v6 = (char *)szFileName;
  if ( !szFileName )
  {
    sub_1800D1940(
      retaddr,
      1624LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      2147942414LL);
    goto LABEL_100;
  }
LABEL_70:
  v87 = 0LL;
  v88 = 0LL;
  *(_OWORD *)v89 = 0LL;
  v39 = 0;
  v40 = nIconSize;
  if ( nIconSize <= 2 )
  {
    v41 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v31);
    v40 = *(unsigned __int16 *)(v41 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v43, v42) + 56) << 16);
  }
  v9 = 1;
  if ( v65 )
  {
    *(_QWORD *)&v87 = v65;
    DWORD2(v87) = (unsigned __int16)v40;
    v39 = 1;
  }
  if ( phiconSmall )
  {
    v44 = 2LL * v39;
    *((_QWORD *)&v87 + v44) = phiconSmall;
    *((_DWORD *)&v87 + 2 * v44 + 2) = HIWORD(v40);
    ++v39;
  }
  if ( !v39 )
    goto LABEL_99;
  v45 = WORD4(v87) | (WORD4(v88) << 16);
  v46 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  v47 = v46 | 0x10000;
  if ( (v37 & 0x100) == 0 )
    v47 = v46;
  if ( (v37 & 1) != 0 )
  {
    hIcon = 0LL;
    v48 = sub_18028AAFC((int)v6, &hIcon, v59, 1u, v47, v60, v37);
    if ( v48 > 0 )
    {
      if ( (int)sub_1800754F0((__int64)&stru_18061DF68, &v71) < 0 )
      {
        v48 = -1;
      }
      else
      {
        v49 = 0LL;
        v50 = (unsigned int *)&v87 + 2;
        while ( 1 )
        {
          v51 = sub_18028A5D0(v71, hIcon, *v50, *v50);
          v89[v49] = v51;
          if ( !v51 )
            break;
          ++v49;
          v50 += 4;
          if ( v49 >= v39 )
            goto LABEL_87;
        }
        sub_1800821E0((HICON *)v89, v39);
        v48 = -1;
LABEL_87:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v71 + 16LL))(v71);
        if ( v48 > 0 )
          sub_1802905C0((_DWORD)v6, iIndex, 1, (unsigned int)v89, v39);
      }
      DestroyIcon(hIcon);
    }
  }
  else
  {
    v52 = sub_180042CC0(v6, iIndex, v45, v45, (HICON *)v89, 0LL, v39, v47, 1);
    v55 = (v37 & 8) == 0;
    v48 = v52;
    if ( !v55 && v52 <= 0 )
      v48 = sub_18000C360((__int64)v6, v53, v45, v54, v39, v89);
  }
  if ( v48 < 0 )
    goto LABEL_95;
  if ( v48 )
  {
    v56 = 0LL;
    v57 = &v87;
    do
      **(_QWORD **)v57++ = v89[v56++];
    while ( v56 < v39 );
LABEL_99:
    v9 = 0;
  }
LABEL_100:
  if ( v6 )
    CoTaskMemFree(v6);
  return v9;
}
