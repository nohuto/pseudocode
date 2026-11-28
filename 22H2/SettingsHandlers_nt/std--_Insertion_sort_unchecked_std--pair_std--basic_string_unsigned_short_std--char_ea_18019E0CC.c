/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019E0CC
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18019A9A4 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18019A9A4.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x18019E7AC (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801A0A74 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // r12
  const WCHAR *lpString2; // rax
  const WCHAR *v7; // r8
  __int64 j; // rbx
  __int64 v9; // rcx
  __int64 k; // r14
  const WCHAR *v12; // rax
  const WCHAR *v13; // r8
  int v14; // eax
  char *v15[4]; // [rsp+38h] [rbp-69h] BYREF
  char *v16; // [rsp+58h] [rbp-49h] BYREF
  char *v17; // [rsp+78h] [rbp-29h] BYREF
  PCNZWCH lpString1[3]; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v19; // [rsp+B0h] [rbp+Fh]

  if ( a1 != a2 )
  {
    for ( i = a1 + 136; i != a2; i += 136LL )
    {
      v5 = i;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        v15,
        i);
      lpString2 = (const WCHAR *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        lpString2 = *(const WCHAR **)(a1 + 96);
      v7 = (const WCHAR *)lpString1;
      if ( v19 >= 8 )
        v7 = lpString1[0];
      if ( CompareStringW(0x7Fu, 1u, v7, -1, lpString2, -1) == 1 )
      {
        for ( j = i;
              j != a1;
              std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
                j + 136,
                j) )
        {
          j -= 136LL;
        }
        v9 = a1;
      }
      else
      {
        for ( k = i + 96; ; v5 = k - 96 )
        {
          k -= 136LL;
          v12 = (const WCHAR *)k;
          if ( *(_QWORD *)(k + 24) >= 8uLL )
            v12 = *(const WCHAR **)k;
          v13 = (const WCHAR *)lpString1;
          if ( v19 >= 8 )
            v13 = lpString1[0];
          v14 = CompareStringW(0x7Fu, 1u, v13, -1, v12, -1);
          v9 = v5;
          if ( v14 != 1 )
            break;
          std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
            v5,
            k - 96);
        }
      }
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
        v9,
        v15);
      std::wstring::~wstring((char **)lpString1);
      std::wstring::~wstring(&v17);
      std::wstring::~wstring(&v16);
      std::wstring::~wstring(v15);
    }
  }
  return a2;
}
