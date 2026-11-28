/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18009A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18004AEA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004BB7C (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CDA0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18009C64C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180107F6C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x18013C7E8 (_lambda_13bffe04ab2cc84e16a10639d7c79c26_--operator().c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // ebx
  BYTE *v5; // rdi
  signed int v6; // r13d
  const WCHAR *v7; // rdx
  unsigned __int32 v8; // eax
  int v9; // eax
  const WCHAR *v10; // rsi
  const WCHAR *v11; // rdx
  unsigned __int32 Value; // eax
  void **v14; // rsi
  void **v15; // rax
  BOOL v16; // r9d
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  char **v20; // rcx
  int v21; // eax
  const struct std::nothrow_t *v22; // rdx
  BYTE **v23; // rax
  const struct std::nothrow_t *v24; // rdx
  unsigned __int32 v25; // eax
  __int64 ValueFromRegKeyQueryResult; // rax
  _QWORD *v27; // rcx
  int v28; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-1D8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-1D8h]
  unsigned int phkResultb; // [rsp+20h] [rbp-1D8h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-1D0h]
  __int64 v33; // [rsp+50h] [rbp-1A8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1A0h] BYREF
  DWORD cbData[2]; // [rsp+60h] [rbp-198h] BYREF
  _QWORD v36[3]; // [rsp+68h] [rbp-190h] BYREF
  __int64 v37; // [rsp+80h] [rbp-178h]
  int v38; // [rsp+88h] [rbp-170h] BYREF
  void *v39[2]; // [rsp+90h] [rbp-168h] BYREF
  __m128i v40; // [rsp+A0h] [rbp-158h] BYREF
  BYTE *v41; // [rsp+B0h] [rbp-148h] BYREF
  unsigned int v42; // [rsp+B8h] [rbp-140h]
  int v43; // [rsp+BCh] [rbp-13Ch]
  unsigned int v44; // [rsp+C0h] [rbp-138h]
  int v45; // [rsp+C4h] [rbp-134h]
  int *v46; // [rsp+C8h] [rbp-130h]
  BOOL v47; // [rsp+D0h] [rbp-128h] BYREF
  wchar_t *v48; // [rsp+E0h] [rbp-118h]
  __int64 v49; // [rsp+E8h] [rbp-110h]
  __m128i v50; // [rsp+F0h] [rbp-108h]
  __int128 v51; // [rsp+100h] [rbp-F8h]
  wchar_t *v52; // [rsp+110h] [rbp-E8h]
  __int64 v53; // [rsp+118h] [rbp-E0h]
  __m128i v54; // [rsp+120h] [rbp-D8h]
  __m128i v55; // [rsp+130h] [rbp-C8h] BYREF
  __m128i v56; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v57; // [rsp+150h] [rbp-A8h] BYREF
  __m128i v58; // [rsp+160h] [rbp-98h] BYREF
  __m128i v59; // [rsp+170h] [rbp-88h] BYREF
  char **v60; // [rsp+180h] [rbp-78h] BYREF
  __int128 v61; // [rsp+188h] [rbp-70h]
  unsigned __int64 v62; // [rsp+198h] [rbp-60h]
  __m128i v63[2]; // [rsp+1A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v46 = a2;
  LODWORD(v33) = 0;
  v38 = 0;
  v36[0] = a1;
  v36[1] = &v33;
  v36[2] = &v38;
  v4 = 1;
  LOBYTE(v37) = 1;
  cbData[0] = 0;
  cbData[1] = 0;
  v5 = 0LL;
  v41 = 0LL;
  v6 = 0;
  *((_QWORD *)&v61 + 1) = 0LL;
  v62 = 7LL;
  LOWORD(v60) = 0;
  hKey = 0LL;
  v7 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v7 = *(const WCHAR **)v7;
  v8 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v7, 0, 0x20019u, &hKey);
  if ( !v8 )
    goto LABEL_6;
  if ( v8 != 2 )
  {
    do
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v8,
        (unsigned int)phkResult);
LABEL_6:
      ;
    }
    while ( !*(_BYTE *)(a1 + 132) );
    v9 = *(_DWORD *)(a1 + 136);
    if ( v9 == 10 )
      goto LABEL_56;
    if ( v9 == 11 && !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 128) )
    {
      LODWORD(v33) = 0;
      *a2 = 0;
      std::wstring::_Tidy_deallocate((char **)&v60);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( (_BYTE)v37 )
      {
        LOBYTE(v37) = 0;
        lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
      }
      return a2;
    }
    while ( 1 )
    {
      v10 = (const WCHAR *)(a1 + 96);
      v11 = (const WCHAR *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v11 = *(const WCHAR **)v10;
      Value = RegQueryValueExW(hKey, v11, 0LL, 0LL, 0LL, cbData);
      if ( Value )
      {
        if ( Value != 2 )
LABEL_14:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xA4,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
            (const char *)Value,
            phkResulta);
        if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
          LODWORD(v33) = 1;
        else
          v4 = v33;
        *a2 = v4;
        std::wstring::_Tidy_deallocate((char **)&v60);
        if ( hKey )
          RegCloseKey(hKey);
        if ( (_BYTE)v37 )
        {
          LOBYTE(v37) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
        }
        return a2;
      }
      if ( !*(_BYTE *)(a1 + 132) )
        goto LABEL_14;
      v28 = *(_DWORD *)(a1 + 136);
      if ( v28 == 10 )
      {
        LODWORD(v33) = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((char **)&v60);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( (_BYTE)v37 )
        {
          LOBYTE(v37) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
        }
        return a2;
      }
      if ( v28 == 11 )
      {
        LODWORD(v33) = 0;
        *a2 = 0;
        std::wstring::_Tidy_deallocate((char **)&v60);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( (_BYTE)v37 )
        {
          LOBYTE(v37) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
        }
        return a2;
      }
      v23 = (BYTE **)std::make_unique<enum gsl::byte [0],0>(v39, cbData[0]);
      if ( &v41 != v23 )
      {
        v5 = *v23;
        *v23 = 0LL;
        v41 = v5;
      }
      if ( v39[0] )
        operator delete(v39[0], v24);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      v25 = RegQueryValueExW(hKey, v10, 0LL, &cbData[1], v5, cbData);
      if ( !v25 )
        break;
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v25,
        phkResultb);
LABEL_56:
      v27 = (_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v27 = (_QWORD *)*v27;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                              v27,
                              *(_QWORD *)(a1 + 112),
                              word_1802F2BE8,
                              0LL,
                              phkResult,
                              lpcbData)
        && !*(_DWORD *)(a1 + 128) )
      {
        LODWORD(v33) = 1;
        *a2 = 1;
        std::wstring::_Tidy_deallocate((char **)&v60);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( (_BYTE)v37 )
        {
          LOBYTE(v37) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
        }
        return a2;
      }
    }
    if ( cbData[1] == *(_DWORD *)(a1 + 128) )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v40.m128i_i64,
        (__int64)v5,
        cbData[0]);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v63);
      std::wstring::operator=((__int64)&v60, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((char **)v63);
      if ( !cbData[1] )
        goto LABEL_78;
      if ( cbData[1] <= 2 )
      {
LABEL_26:
        v6 = 1;
        goto LABEL_27;
      }
      if ( cbData[1] == 3 )
        goto LABEL_78;
      if ( cbData[1] != 4 )
      {
        if ( cbData[1] != 5 )
        {
          if ( cbData[1] > 7 )
          {
            if ( cbData[1] == 11 )
              v6 = 10;
            goto LABEL_27;
          }
          goto LABEL_26;
        }
LABEL_78:
        v6 = 14;
LABEL_27:
        v14 = *(void ***)(a1 + 144);
        v15 = (void **)*v14;
        v39[0] = *v14;
        v16 = v33;
        while ( v15 != v14 )
        {
          v17 = v15 + 4;
          v18 = *(_QWORD *)(a1 + 132);
          v50.m128i_i64[0] = (__int64)word_1802F2BE8;
          v50.m128i_i64[1] = 0LL;
          v19 = v17[2];
          if ( v17[3] >= 8uLL )
            v17 = (_QWORD *)*v17;
          *(_QWORD *)&v51 = v17;
          *((_QWORD *)&v51 + 1) = v19;
          v54.m128i_i64[0] = (__int64)word_1802F2BE8;
          v54.m128i_i64[1] = 0LL;
          v20 = (char **)&v60;
          if ( v62 >= 8 )
            v20 = v60;
          v40.m128i_i64[0] = (__int64)v20;
          v40.m128i_i64[1] = *((_QWORD *)&v61 + 1);
          v48 = word_1802F2BE8;
          v49 = 0LL;
          v55 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v42) = 0;
          v43 = 0;
          v56 = v50;
          v57 = v51;
          v52 = word_1802F2BE8;
          v53 = 0LL;
          v58 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v44) = 0;
          v45 = 0;
          v59 = v54;
          v63[0] = v40;
          v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  v63,
                  &v59,
                  v44,
                  &v58,
                  (__int64 *)&v57,
                  &v56,
                  v42,
                  &v55,
                  v6,
                  v18);
          v16 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v47, v21, *(_QWORD *)(a1 + 132));
          LODWORD(v33) = v16;
          if ( v16 )
            break;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v39);
          v15 = (void **)v39[0];
        }
        *a2 = v16;
        std::wstring::_Tidy_deallocate((char **)&v60);
        if ( v5 )
          operator delete(v5, v22);
        if ( hKey )
          RegCloseKey(hKey);
        if ( (_BYTE)v37 )
        {
          LOBYTE(v37) = 0;
          lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
        }
        return a2;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)0x87C52305LL);
    }
    v6 = 8;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
    LODWORD(v33) = 1;
  else
    v4 = v33;
  *a2 = v4;
  std::wstring::_Tidy_deallocate((char **)&v60);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( (_BYTE)v37 )
  {
    LOBYTE(v37) = 0;
    lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(v36);
  }
  return a2;
}
