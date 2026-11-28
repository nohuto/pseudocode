/*
 * XREFs of ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E06C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800E4654 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0QEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DDE08 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DDEAC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r14
  __int64 v5; // rsi
  _QWORD *v6; // rcx
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdi
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]

  *a2 = 0;
  v15 = 0LL;
  v16 = 0LL;
  if ( (int)GetUserLanguageList(&v15) >= 0 )
  {
    v4 = 0LL;
    if ( !*a2 )
    {
      v5 = 0LL;
      do
      {
        if ( v4 >= (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 5 )
          break;
        if ( !(unsigned int)std::wstring::compare(v5 + v15, v3, 7LL, L"zh-Hans") )
        {
          v13 = 0LL;
          v14 = 0LL;
          v6 = (_QWORD *)(v5 + v15);
          if ( *(_QWORD *)(v5 + v15 + 24) >= 8uLL )
            v6 = (_QWORD *)*v6;
          if ( (int)GetInstalledInputMethodsList(v6, &v13) >= 0 )
          {
            v7 = 0LL;
            v8 = v13;
            if ( (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 5 )
            {
              v9 = 0LL;
              while ( 1 )
              {
                v10 = (const WCHAR *)(v9 + v8);
                if ( *((_QWORD *)v10 + 3) >= 8uLL )
                  v10 = *(const WCHAR **)v10;
                if ( CompareStringOrdinal(
                       v10,
                       -1,
                       L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                       -1,
                       1) == 2 )
                  break;
                v11 = (const WCHAR *)(v9 + v13);
                if ( *(_QWORD *)(v9 + v13 + 24) >= 8uLL )
                  v11 = *(const WCHAR **)v11;
                if ( CompareStringOrdinal(
                       v11,
                       -1,
                       L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
                       -1,
                       1) == 2 )
                  break;
                ++v7;
                v9 += 32LL;
                v8 = v13;
                if ( v7 >= (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 5 )
                  goto LABEL_20;
              }
              *a2 = 1;
            }
          }
LABEL_20:
          std::vector<std::wstring>::_Tidy((__int64)&v13);
        }
        ++v4;
        v5 += 32LL;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v15);
  return 0LL;
}
