/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801281D0
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801284C8 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        __int64 **a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v6; // rdi
  __int64 v7; // r15
  const WCHAR *v8; // rcx
  HANDLE FirstFileW; // r12
  int v10; // r14d
  const unsigned __int16 *v11; // rdx
  WCHAR *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  LPWSTR ExtensionW; // r11
  __int64 *j; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int16 *v19; // rdx
  unsigned __int16 v20; // r9
  int v21; // eax
  _QWORD *v22; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 i; // [rsp+38h] [rbp-C8h]
  __int128 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B0h]
  char *Src[4]; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+80h] [rbp-80h] BYREF
  char *v31[4]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF

  v6 = *a1;
  v7 = a1[1];
  for ( i = v7; v6 != v7; v6 += 32LL )
  {
    std::wstring::wstring(v31, v6);
    std::wstring::wstring(lpFileName, (__int64)v31);
    std::wstring::append(lpFileName, L"\\*");
    v8 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v8 = lpFileName[0];
    FirstFileW = FindFirstFileW(v8, &FindFileData);
    v10 = 0;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        {
          std::wstring::wstring(Src, (__int64)v31);
          std::wstring::append(Src, L"\\");
          std::wstring::append(Src, FindFileData.cFileName);
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v25 = 0LL;
          v11 = (const unsigned __int16 *)Src;
          if ( Src[3] >= (char *)8 )
            v11 = (const unsigned __int16 *)Src[0];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            v11,
            0xFFFFFFFFFFFFFFFFuLL);
          v12 = lpsz;
          v13 = *(_QWORD *)cchLength;
          if ( *(_QWORD *)cchLength == -1LL )
          {
            if ( lpsz )
            {
              do
                ++v13;
              while ( lpsz[v13] );
            }
            else
            {
              v13 = 0LL;
            }
            *(_QWORD *)cchLength = v13;
          }
          CharLowerBuffW(lpsz, v13);
          ExtensionW = PathFindExtensionW(v12);
          for ( j = *a2; j != a2[1]; j += 4 )
          {
            v17 = -1LL;
            do
              ++v17;
            while ( ExtensionW[v17] );
            v14 = (__int64)j;
            if ( (unsigned __int64)j[3] >= 8 )
              v14 = *j;
            v18 = j[2];
            if ( v18 == v17 )
            {
              v19 = (unsigned __int16 *)ExtensionW;
              if ( v18 )
              {
                v14 -= (__int64)ExtensionW;
                while ( 1 )
                {
                  v20 = *(unsigned __int16 *)((char *)v19 + v14);
                  if ( v20 != *v19 )
                    break;
                  ++v19;
                  if ( !--v18 )
                    goto LABEL_24;
                }
                v21 = v20 < *v19 ? -1 : 1;
              }
              else
              {
LABEL_24:
                v21 = 0;
              }
              if ( !v21 )
                break;
            }
          }
          if ( j != a2[1] )
          {
            *(_QWORD *)&v28 = 0LL;
            *((_QWORD *)&v28 + 1) = 7LL;
            LOWORD(v27) = 0;
            std::wstring::assign((char **)&v27, v12, v14);
            v22 = (_QWORD *)a4[1];
            if ( (_QWORD *)a4[2] == v22 )
            {
              std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a4, v22, (__int64)&v27);
            }
            else
            {
              v22[2] = 0LL;
              v22[3] = 0LL;
              *(_OWORD *)v22 = v27;
              *((_OWORD *)v22 + 1) = v28;
              *(_QWORD *)&v28 = 0LL;
              *((_QWORD *)&v28 + 1) = 7LL;
              LOWORD(v27) = 0;
              a4[1] += 32LL;
            }
            std::wstring::~wstring((char **)&v27);
            ++v10;
          }
          if ( v12 )
            CoTaskMemFree(v12);
          std::wstring::~wstring(Src);
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) && v10 < 5 );
      FindClose(FirstFileW);
      v7 = i;
    }
    std::wstring::~wstring((char **)lpFileName);
    std::wstring::~wstring(v31);
  }
}
