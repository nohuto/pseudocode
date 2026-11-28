/*
 * XREFs of ??R_lambda_681f8653367f5ae6b0721e050972123b_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x180204C68
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_681f8653367f5ae6b0721e050972123b_@@CAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x180203350 (-_lambda_invoker_cdecl_@_lambda_681f8653367f5ae6b0721e050972123b_@@CAJPEBXPEAUAUDIT_CALLBACK_INF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetItemFromDataObject @ 0x18004EDE0 (SHGetItemFromDataObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180204218 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_180204218.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_681f8653367f5ae6b0721e050972123b_::operator()(__int64 a1, __int64 a2, DirectUI **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, LPVOID *); // rdi
  int v9; // eax
  __int64 v10; // r8
  const char *v11; // r9
  DirectUI *v12; // rdi
  void *v13; // rdx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, __int64 *); // rsi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, LPVOID *); // rsi
  int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  DirectUI *v26; // rbx
  void *v27; // rdx
  DirectUI *v28; // rax
  DirectUI *v29; // rcx
  DirectUI *v30; // rcx
  DirectUI *v32; // [rsp+20h] [rbp-40h] BYREF
  DirectUI *v33; // [rsp+28h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v36; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v37; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_26;
  }
  v37 = 0LL;
  v7 = ppv;
  v8 = *(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v37,
    0LL);
  v9 = v8(v7, 2148089857LL, &v37);
  v6 = v9;
  if ( v9 >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v33,
      (char *)v37,
      v10,
      v11);
    v12 = v33;
    if ( !v33 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)0x8007000ELL);
      goto LABEL_22;
    }
    v36 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v36);
    v16 = v15(v14, &v36);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        (const char *)(unsigned int)v16);
LABEL_21:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v36);
LABEL_22:
      if ( v12 )
        DirectUI::HFree(v12, v13);
      goto LABEL_24;
    }
    pv = 0LL;
    v17 = v36;
    v18 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v36 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v19 = v18(v17, 2147794944LL, &pv);
    v6 = v19;
    if ( v19 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v32,
        (char *)pv,
        v20,
        v21);
      v26 = v32;
      if ( v32 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v32,
          *(char **)(a2 + 8),
          v24,
          v25);
        v28 = v32;
        if ( v32 )
        {
          v29 = v12;
          v12 = 0LL;
          v33 = 0LL;
          a3[2] = v29;
          v30 = v26;
          v26 = 0LL;
          *a3 = v30;
          a3[1] = v28;
          v6 = 0;
        }
        else
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x118,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
            (const char *)0x8007000ELL);
        }
        if ( v26 )
          DirectUI::HFree(v26, v27);
        goto LABEL_19;
      }
      v6 = -2147024882;
      v22 = 2147942414LL;
      v23 = 277LL;
    }
    else
    {
      v22 = (unsigned int)v19;
      v23 = 274LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      (const char *)v22);
LABEL_19:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x109,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
    (const char *)(unsigned int)v9);
LABEL_24:
  if ( v37 )
    CoTaskMemFree(v37);
LABEL_26:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return v6;
}
