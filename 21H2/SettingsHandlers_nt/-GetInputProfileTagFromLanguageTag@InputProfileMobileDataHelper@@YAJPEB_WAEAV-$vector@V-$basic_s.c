/*
 * XREFs of ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180226708
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802264FC (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CDD8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020CE6C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802263F0 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x180226AE0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(_WORD *Src, __int64 a2)
{
  char **v4; // rsi
  char **v5; // rbx
  const WCHAR *v6; // r15
  int *v7; // rsi
  __int64 v8; // rbx
  const WCHAR **v9; // r12
  const WCHAR *v10; // r10
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  char v18; // bl
  char v19; // r14
  int v20; // r15d
  const WCHAR *v21; // r8
  LPCWCH *v23; // rbx
  const WCHAR *v24; // r8
  __int64 v25; // rdx
  LPCWCH lpString2[2]; // [rsp+38h] [rbp-70h] BYREF
  int cchCount1[2]; // [rsp+48h] [rbp-60h]
  unsigned __int64 v28; // [rsp+50h] [rbp-58h]
  __int128 v29; // [rsp+58h] [rbp-50h] BYREF
  __int128 v30; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = *(char ***)(a2 + 8);
  v5 = *(char ***)a2;
  if ( *(char ***)a2 != v4 )
  {
    do
    {
      std::wstring::~wstring(v5);
      v5 += 4;
    }
    while ( v5 != v4 );
    v5 = *(char ***)a2;
  }
  *(_QWORD *)(a2 + 8) = v5;
  *(_QWORD *)cchCount1 = 0LL;
  v28 = 7LL;
  LOWORD(lpString2[0]) = 0;
  std::wstring::assign(lpString2, Src);
  std::wstring::append(lpString2, L"-t-");
  v6 = (const WCHAR *)lpString2;
  if ( v28 >= 8 )
    v6 = lpString2[0];
  v7 = (int *)&off_18027E680;
  v8 = 162LL;
  do
  {
    v9 = (const WCHAR **)&v7[6 * (v8 >> 1)];
    v10 = *v9;
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = -1LL;
    do
      ++v12;
    while ( v6[v12] );
    v13 = *v9;
    if ( v11 >= v12 )
      v13 = v6;
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = CompareStringOrdinal(v10, v14, v6, v14, 1);
    if ( !v15 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x134, v16, v17);
      JUMPOUT(0x1802269F2LL);
    }
    if ( v15 == 1 )
    {
      v7 = (int *)(v9 + 3);
      v8 += -1 - (v8 >> 1);
    }
    else
    {
      v8 >>= 1;
    }
  }
  while ( v8 > 0 );
  if ( v7 == &load_config_used )
    goto LABEL_30;
  v18 = 0;
  v19 = 0;
  v20 = cchCount1[0];
  while ( 1 )
  {
    v21 = (const WCHAR *)lpString2;
    if ( v28 >= 8 )
      v21 = lpString2[0];
    if ( CompareStringOrdinal(*(LPCWCH *)v7, v20, v21, v20, 1) != 2 )
      break;
    v18 = 1;
    if ( v7 == (int *)&off_18027E680 )
    {
      v19 = 1;
      break;
    }
    v7 -= 6;
  }
  if ( !v18 )
    goto LABEL_30;
  v23 = (LPCWCH *)(v7 + 6);
  if ( v19 )
    v23 = (LPCWCH *)v7;
  if ( v23 == (LPCWCH *)&load_config_used )
  {
LABEL_30:
    std::wstring::~wstring((char **)lpString2);
    return 2147943568LL;
  }
  else
  {
    while ( 1 )
    {
      v24 = (const WCHAR *)lpString2;
      if ( v28 >= 8 )
        v24 = lpString2[0];
      if ( CompareStringOrdinal(*v23, v20, v24, v20, 1) != 2 )
        break;
      *(_QWORD *)&v30 = 0LL;
      *((_QWORD *)&v30 + 1) = 7LL;
      LOWORD(v29) = 0;
      std::wstring::assign(&v29, *v23);
      v25 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(a2 + 16) == v25 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, v25, &v29);
      }
      else
      {
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = 0LL;
        *(_OWORD *)v25 = v29;
        *(_OWORD *)(v25 + 16) = v30;
        *(_QWORD *)&v30 = 0LL;
        *((_QWORD *)&v30 + 1) = 7LL;
        LOWORD(v29) = 0;
        *(_QWORD *)(a2 + 8) += 32LL;
      }
      std::wstring::~wstring((char **)&v29);
      v23 += 3;
    }
    std::wstring::~wstring((char **)lpString2);
    return 0LL;
  }
}
