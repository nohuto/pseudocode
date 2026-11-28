/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801284C8
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180127A50 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x1800379A4 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800FFBF8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801281D0 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rdi
  _QWORD *v5; // rbx
  HRESULT v6; // eax
  __int64 v7; // r8
  signed int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r8
  char *v12; // rsi
  unsigned int v13; // edi
  char *v14; // r14
  int v15; // eax
  __int64 v16; // r9
  int v17; // eax
  WCHAR *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // edi
  int v22; // eax
  unsigned int v23; // esi
  char *v24; // r12
  unsigned __int64 v25; // rdi
  char *v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  unsigned __int64 v30; // rdi
  int v31; // esi
  __int64 v32; // r15
  __int64 v33; // r9
  unsigned __int64 v34; // rbx
  __int64 v35; // rax
  char *v36; // rdx
  bool i; // zf
  char *v38; // rcx
  char *v39; // r11
  __int64 v40; // r8
  signed __int64 v41; // r11
  unsigned __int16 v42; // r9
  int v43; // ecx
  unsigned __int64 v44; // r9
  __int64 *v45; // rcx
  unsigned __int64 v46; // rax
  int v47; // eax
  HKEY v48; // rcx
  void **v50; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  __int128 v55; // [rsp+58h] [rbp-B0h] BYREF
  char *v56; // [rsp+68h] [rbp-A0h]
  __int128 v57; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v58; // [rsp+80h] [rbp-88h]
  __int128 v59; // [rsp+88h] [rbp-80h] BYREF
  __int64 v60; // [rsp+98h] [rbp-70h]
  __int128 v61; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-58h]
  LPCWSTR pszPath[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-40h]
  __int128 v65; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v66; // [rsp+E8h] [rbp-20h]
  char *Src[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  WCHAR ValueName[264]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v57 = 0LL;
  v3 = 0LL;
  v58 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  do
  {
    *(_QWORD *)&v64 = 0LL;
    *((_QWORD *)&v64 + 1) = 7LL;
    LOWORD(pszPath[0]) = 0;
    std::wstring::assign((char **)pszPath, off_1802756A0[v4], a3);
    if ( v3 == v5 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)&v57, v5, (__int64)pszPath);
      v3 = v58;
      v5 = (_QWORD *)*((_QWORD *)&v57 + 1);
    }
    else
    {
      v5[2] = 0LL;
      v5[3] = 0LL;
      *(_OWORD *)v5 = *(_OWORD *)pszPath;
      *((_OWORD *)v5 + 1) = v64;
      *(_QWORD *)&v64 = 0LL;
      *((_QWORD *)&v64 + 1) = 7LL;
      LOWORD(pszPath[0]) = 0;
      v5 += 4;
      *((_QWORD *)&v57 + 1) = v5;
    }
    std::wstring::~wstring((char **)pszPath);
    ++v4;
  }
  while ( v4 < 19 );
  ppszPath = 0LL;
  v53 = -1LL;
  v54 = -1LL;
  v6 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_96;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, ppszPath, v7);
  std::wstring::append(Src, L"\\Web\\Wallpaper\\Windows");
  std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((__int64 *)&v59, 0LL, (__int64)Src);
  std::wstring::assign(Src, ppszPath, v9);
  std::wstring::append(Src, L"\\Web\\Wallpaper\\Theme1");
  v10 = *((_QWORD *)&v59 + 1);
  if ( v60 == *((_QWORD *)&v59 + 1) )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
      (__int64 *)&v59,
      *((_QWORD **)&v59 + 1),
      (__int64)Src);
  }
  else
  {
    std::wstring::wstring(*((_QWORD **)&v59 + 1), (__int64)Src);
    *((_QWORD *)&v59 + 1) = v10 + 32;
  }
  SystemSettings::Personalization::GetNumOfImagesFromDirectories(
    (__int64 *)&v59,
    (__int64 **)&v57,
    v11,
    (__int64 *)&v61);
  v55 = 0LL;
  v12 = 0LL;
  v56 = 0LL;
  v13 = 0;
  v14 = 0LL;
  do
  {
    LODWORD(v50) = v13;
    v15 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v50);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x192,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_95;
    }
    pszPath[0] = 0LL;
    pszPath[1] = (LPCWSTR)-1LL;
    *(_QWORD *)&v64 = -1LL;
    v17 = SHRegAllocData(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            ValueName,
            v16,
            (void **)pszPath);
    v18 = (WCHAR *)pszPath[0];
    if ( v17 >= 0 && PathFileExistsW(pszPath[0]) )
    {
      LODWORD(v19) = pszPath[1];
      if ( pszPath[1] == (LPCWSTR)-1LL )
      {
        if ( v18 )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( v18[v19] );
        }
        else
        {
          v19 = 0LL;
        }
        pszPath[1] = (LPCWSTR)v19;
      }
      CharLowerBuffW(v18, v19);
      *(_QWORD *)&v66 = 0LL;
      *((_QWORD *)&v66 + 1) = 7LL;
      LOWORD(v65) = 0;
      std::wstring::assign((char **)&v65, v18, v20);
      if ( v12 == v14 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((__int64 *)&v55, v14, (__int64)&v65);
        v12 = v56;
        v14 = (char *)*((_QWORD *)&v55 + 1);
      }
      else
      {
        *((_QWORD *)v14 + 2) = 0LL;
        *((_QWORD *)v14 + 3) = 0LL;
        *(_OWORD *)v14 = v65;
        *((_OWORD *)v14 + 1) = v66;
        *(_QWORD *)&v66 = 0LL;
        *((_QWORD *)&v66 + 1) = 7LL;
        LOWORD(v65) = 0;
        v14 += 32;
        *((_QWORD *)&v55 + 1) = v14;
      }
      std::wstring::~wstring((char **)&v65);
    }
    if ( v18 )
      CoTaskMemFree(v18);
    ++v13;
  }
  while ( v13 < 5 );
  phkResult = 0LL;
  if ( RegOpenKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers", &phkResult) )
  {
LABEL_33:
    v23 = 0;
    v24 = (char *)v55;
    v25 = (__int64)&v14[-v55] >> 5;
    if ( !v25 )
    {
LABEL_47:
      v30 = 0LL;
      v31 = 0;
      v32 = v61;
      while ( 1 )
      {
        LODWORD(v50) = v31;
        v22 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v50);
        v8 = v22;
        if ( v22 < 0 )
        {
          v29 = 440LL;
          goto LABEL_90;
        }
        pszPath[0] = 0LL;
        pszPath[1] = (LPCWSTR)-1LL;
        *(_QWORD *)&v64 = -1LL;
        if ( (int)SHRegAllocData(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                    ValueName,
                    v33,
                    (void **)pszPath) < 0 )
        {
          v34 = (*((_QWORD *)&v61 + 1) - v32) >> 5;
          if ( v30 < v34 )
            break;
        }
LABEL_83:
        if ( pszPath[0] )
          CoTaskMemFree((LPVOID)pszPath[0]);
        if ( (unsigned int)++v31 >= 5 )
        {
          v8 = 0;
          goto LABEL_92;
        }
      }
      v35 = v32 + 32 * v30;
LABEL_52:
      v36 = v24;
      for ( i = v24 == v14; !i; i = v36 == v14 )
      {
        v38 = (char *)v35;
        if ( *(_QWORD *)(v35 + 24) >= 8uLL )
          v38 = *(char **)v35;
        v39 = v36;
        if ( *((_QWORD *)v36 + 3) >= 8uLL )
          v39 = *(char **)v36;
        v40 = *((_QWORD *)v36 + 2);
        if ( v40 == *(_QWORD *)(v35 + 16) )
        {
          if ( v40 )
          {
            v41 = v39 - v38;
            while ( 1 )
            {
              v42 = *(_WORD *)&v38[v41];
              if ( v42 != *(_WORD *)v38 )
                break;
              v38 += 2;
              if ( !--v40 )
                goto LABEL_63;
            }
            v43 = v42 < *(_WORD *)v38 ? -1 : 1;
          }
          else
          {
LABEL_63:
            v43 = 0;
          }
          if ( !v43 )
          {
            if ( v36 != v14 )
            {
              ++v30;
              v35 += 32LL;
              if ( v30 < v34 )
                goto LABEL_52;
              goto LABEL_83;
            }
            break;
          }
        }
        v36 += 32;
      }
      v45 = (__int64 *)(v32 + 32 * v30);
      if ( (unsigned __int64)v45[3] >= 8 )
        v45 = (__int64 *)*v45;
      v46 = -1LL;
      do
        ++v46;
      while ( *((_WORD *)v45 + v46) );
      if ( v46 >= 0x7FFFFFFF )
        v47 = 534;
      else
        v47 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                ValueName,
                1u,
                (BYTE *)v45,
                2 * (int)v46 + 2);
      v8 = (unsigned __int16)v47 | 0x80070000;
      if ( v47 <= 0 )
        v8 = v47;
      if ( v8 >= 0 )
      {
        ++v30;
        goto LABEL_83;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v8);
      if ( pszPath[0] )
        CoTaskMemFree((LPVOID)pszPath[0]);
      goto LABEL_92;
    }
    while ( 1 )
    {
      LODWORD(v50) = v23;
      v22 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v50);
      v8 = v22;
      if ( v22 < 0 )
        break;
      v26 = &v24[32 * v23];
      if ( *((_QWORD *)v26 + 3) >= 8uLL )
        v26 = *(char **)v26;
      v27 = -1LL;
      do
        ++v27;
      while ( *(_WORD *)&v26[2 * v27] );
      if ( v27 >= 0x7FFFFFFF )
        v28 = 534;
      else
        v28 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                ValueName,
                1u,
                (BYTE *)v26,
                2 * (int)v27 + 2);
      v8 = (unsigned __int16)v28 | 0x80070000;
      if ( v28 <= 0 )
        v8 = v28;
      if ( v8 < 0 )
      {
        v44 = (unsigned int)v8;
        v29 = 432LL;
        goto LABEL_91;
      }
      if ( ++v23 >= v25 )
        goto LABEL_47;
    }
    v29 = 431LL;
  }
  else
  {
    v21 = 0;
    while ( 1 )
    {
      LODWORD(v50) = v21;
      v22 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v50);
      v8 = v22;
      if ( v22 < 0 )
        break;
      RegDeleteValueW(phkResult, ValueName);
      if ( (unsigned int)++v21 >= 5 )
        goto LABEL_33;
    }
    v29 = 423LL;
  }
LABEL_90:
  v44 = (unsigned int)v22;
LABEL_91:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
    (const char *)v44);
LABEL_92:
  v48 = phkResult;
  phkResult = 0LL;
  if ( v48 )
    RegCloseKey(v48);
LABEL_95:
  std::vector<std::wstring>::_Tidy((__int64)&v55);
  std::wstring::~wstring(Src);
LABEL_96:
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v53 = 0LL;
  v54 = 0LL;
  std::vector<std::wstring>::_Tidy((__int64)&v57);
  std::vector<std::wstring>::_Tidy((__int64)&v61);
  std::vector<std::wstring>::_Tidy((__int64)&v59);
  return (unsigned int)v8;
}
