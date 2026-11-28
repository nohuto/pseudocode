/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800B1120
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x180017EB4 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180028418 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800B1334 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180246DCC (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAssocProgidElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  unsigned __int64 v8; // r15
  __int64 *v9; // r13
  unsigned int v10; // eax
  int ContactServiceDisplayNameForContractId; // ebx
  unsigned int v12; // ecx
  PCWSTR *v13; // rdx
  PCWSTR *v14; // rax
  unsigned __int16 *v15; // rdx
  const WCHAR *v16; // r12
  HRESULT v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // r10
  const WCHAR *v21; // rax
  PCWSTR v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int ValueMuiString; // eax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  PCWSTR *v27; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  const WCHAR *v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  unsigned __int16 v37[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+180h] [rbp+80h] BYREF

  v8 = -1LL;
  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 192) )
    goto LABEL_2;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
  v29 = -1LL;
  v30 = -1LL;
  v18 = QueryValueMuiString(*(_QWORD *)(a1 + 192), 1507328, 0LL, (__int64)L"FriendlyTypeName", &v28);
  v19 = *(__int64 **)(a1 + 192);
  v20 = *v19;
  if ( v18 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v20 + 56))(v19, 0LL, L"Action Protocol") < 0 )
      goto LABEL_35;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
    v35 = -1LL;
    v36 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(
                                               *(const unsigned __int16 **)(a1 + 40),
                                               &v34);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v31,
                                                 (__int64)L"%s %s",
                                                 v28,
                                                 v34);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        v21 = v31;
        v31 = 0LL;
        v33 = 0LL;
        v32 = 0LL;
        *a4 = v21;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_35:
      ContactServiceDisplayNameForContractId = 0;
      v22 = v28;
      v28 = 0LL;
      v30 = 0LL;
      v29 = 0LL;
      *a4 = v22;
    }
  }
  else
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, PCWSTR *))(v20 + 32))(
                                               v19,
                                               0LL,
                                               0LL,
                                               a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_2:
    v9 = (__int64 *)(a1 - 8);
    if ( (a2 & 0x2000000) != 0 )
    {
      v27 = a4;
      ContactServiceDisplayNameForContractId = CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(
                                                 (__int64)v9,
                                                 a2,
                                                 (__int64)a3,
                                                 &v27);
      goto LABEL_22;
    }
    *a4 = 0LL;
    if ( a2 == 17760256 || a2 == 18284545 )
    {
      ContactServiceDisplayNameForContractId = QueryValueMuiString(v9[3], a2, 0LL, (__int64)a3, a4);
      if ( ContactServiceDisplayNameForContractId < 0
        && a2 == 17760256
        && a3
        && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
      {
        ValueMuiString = QueryValueMuiString(v9[3], 17760256, (__int64)a3, 0LL, a4);
LABEL_51:
        ContactServiceDisplayNameForContractId = ValueMuiString;
      }
    }
    else
    {
      if ( (a2 & 0x50000) != 0x50000 )
        return (unsigned int)CAssocProgidElement::_QueryStringFallback(v9, a2, a3, a4);
      v10 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR **))(*v9 + 48))(v9, &v27);
      ContactServiceDisplayNameForContractId = -2147024894;
      v12 = 0;
      if ( v10 )
      {
        v13 = v27;
        while ( *(_DWORD *)v13 != a2 )
        {
          ++v12;
          v13 += 3;
          if ( v12 >= v10 )
            goto LABEL_36;
        }
        v14 = &v27[3 * v12];
      }
      else
      {
LABEL_36:
        v14 = 0LL;
      }
      if ( !v14 )
        goto LABEL_18;
      v15 = (unsigned __int16 *)v14[1];
      v16 = v14[2];
      if ( (a2 & 0x1000000) != 0 )
      {
        if ( v15 )
        {
          ContactServiceDisplayNameForContractId = StringCchPrintfW(v37, 128LL, v14[1], a3);
          if ( ContactServiceDisplayNameForContractId < 0 )
            goto LABEL_18;
          v15 = v37;
        }
      }
      else if ( (a2 & 0x800000) != 0 )
      {
        v16 = a3;
      }
      ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, const WCHAR *, PCWSTR *))(*(_QWORD *)v9[3] + 32LL))(
                                                 v9[3],
                                                 v15,
                                                 v16,
                                                 a4);
      if ( ContactServiceDisplayNameForContractId < 0 )
      {
        *a4 = 0LL;
        goto LABEL_18;
      }
      if ( (a2 & 0x100000) != 0 )
      {
        ContactServiceDisplayNameForContractId = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
        if ( ContactServiceDisplayNameForContractId >= 0 )
        {
          CoTaskMemFree((LPVOID)*a4);
          do
            ++v8;
          while ( pszOutBuf[v8] );
          ValueMuiString = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, pszOutBuf, v8, v26, (char **)a4);
          goto LABEL_51;
        }
      }
    }
LABEL_18:
    if ( ContactServiceDisplayNameForContractId == -2147024894 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(v9, a2, a3, a4);
LABEL_22:
    if ( ContactServiceDisplayNameForContractId >= 0 )
      return (unsigned int)ContactServiceDisplayNameForContractId;
    return (unsigned int)CAssocProgidElement::_QueryStringFallback(v9, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
