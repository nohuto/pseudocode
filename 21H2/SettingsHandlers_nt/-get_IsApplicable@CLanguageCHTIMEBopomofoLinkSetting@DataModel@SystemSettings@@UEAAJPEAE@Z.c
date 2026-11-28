/*
 * XREFs of ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0QEBG@Z @ 0x1800E5434 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0QEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DF4A4 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DF548 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r14
  const WCHAR *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int128 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h]

  *a2 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( (int)GetUserLanguageList(&v14) >= 0 )
  {
    v4 = 0LL;
    if ( !*a2 )
    {
      v5 = 0LL;
      do
      {
        if ( v4 >= (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 5 )
          break;
        if ( !(unsigned int)std::wstring::compare(v5 + v14, v3, 7LL, L"zh-Hant") )
        {
          v12 = 0LL;
          v13 = 0LL;
          v6 = (_QWORD *)(v5 + v14);
          if ( *(_QWORD *)(v5 + v14 + 24) >= 8uLL )
            v6 = (_QWORD *)*v6;
          if ( (int)GetInstalledInputMethodsList(v6, &v12) >= 0 )
          {
            v7 = 0LL;
            v8 = v12;
            if ( (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 5 )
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
                       L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                       -1,
                       1) == 2 )
                  break;
                ++v7;
                v9 += 32LL;
                v8 = v12;
                if ( v7 >= (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 5 )
                  goto LABEL_17;
              }
              *a2 = 1;
            }
          }
LABEL_17:
          std::vector<std::wstring>::_Tidy((__int64)&v12);
        }
        ++v4;
        v5 += 32LL;
      }
      while ( !*a2 );
    }
  }
  std::vector<std::wstring>::_Tidy((__int64)&v14);
  return 0LL;
}
