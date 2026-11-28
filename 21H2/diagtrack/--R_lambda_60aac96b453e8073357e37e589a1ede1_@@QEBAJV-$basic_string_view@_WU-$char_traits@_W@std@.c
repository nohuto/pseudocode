/*
 * XREFs of ??R_lambda_60aac96b453e8073357e37e589a1ede1_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x180163864
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180163D54 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CE30 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18009C768 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180107C6C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18014532C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_60aac96b453e8073357e37e589a1ede1_::operator()(__int64 *a1, __int128 *a2, HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  WCHAR *v11; // r8
  LPBYTE v12; // rbx
  LSTATUS v13; // eax
  const struct std::nothrow_t *v14; // rdx
  __int64 v15; // rdi
  bool v16; // zf
  bool v17; // sf
  char v18; // of
  LPWSTR *v19; // rax
  __int64 v20; // rcx
  const struct std::nothrow_t *v21; // rdx
  DWORD cchValueName; // [rsp+40h] [rbp-79h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-75h] BYREF
  DWORD Type; // [rsp+48h] [rbp-71h] BYREF
  DWORD v26; // [rsp+50h] [rbp-69h] BYREF
  LPBYTE lpData; // [rsp+58h] [rbp-61h] BYREF
  __int128 v28; // [rsp+60h] [rbp-59h]
  __int128 v29; // [rsp+70h] [rbp-49h] BYREF
  int v30[4]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v31; // [rsp+90h] [rbp-29h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-19h] BYREF
  LPWSTR lpValueName[3]; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v34; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring((__int64)lpValueName, 0x104uLL, 0);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v34 >= 8 )
      v7 = lpValueName[0];
    v8 = RegEnumValueW(a3, i, v7, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v8 != 234 )
    {
      v9 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
      if ( v9 < 0 )
        break;
    }
    v10 = cchValueName;
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      ++cchValueName;
      std::wstring::resize((char *)lpValueName, v10 + 1);
    }
    std::make_unique<enum gsl::byte [0],0>(&lpData, cbData);
    v11 = (WCHAR *)lpValueName;
    if ( v34 >= 8 )
      v11 = lpValueName[0];
    v12 = lpData;
    v13 = RegEnumValueW(a3, i, v11, &cchValueName, 0LL, &Type, lpData, &cbData);
    LODWORD(v15) = v13;
    v18 = 0;
    v16 = v13 == 0;
    v17 = v13 < 0;
    if ( v13 )
      goto LABEL_27;
    std::wstring::resize((char *)lpValueName, cchValueName);
    v15 = *a1;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v29,
      (__int64)v12,
      cbData);
    *(_OWORD *)v30 = v29;
    v19 = lpValueName;
    if ( v34 >= 8 )
      v19 = (LPWSTR *)lpValueName[0];
    *(_QWORD *)&v28 = v19;
    *((LPWSTR *)&v28 + 1) = lpValueName[2];
    v31 = v28;
    v32 = *a2;
    v26 = Type;
    v20 = *(_QWORD *)(v15 + 56);
    if ( !v20 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_27:
      if ( !(v17 ^ v18 | v16) )
        LODWORD(v15) = (unsigned __int16)v13 | 0x80070000;
LABEL_29:
      if ( v12 )
        operator delete(v12, v14);
      std::wstring::_Tidy_deallocate((char **)lpValueName);
      return (unsigned int)v15;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v20 + 16LL))(
            v20,
            &v32,
            &v31,
            &v26,
            v30) )
    {
      LODWORD(v15) = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x840,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x8007065BLL);
      goto LABEL_29;
    }
    if ( v12 )
      operator delete(v12, v21);
    std::wstring::_Tidy_deallocate((char **)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      2071LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((char **)lpValueName);
  return 0LL;
}
