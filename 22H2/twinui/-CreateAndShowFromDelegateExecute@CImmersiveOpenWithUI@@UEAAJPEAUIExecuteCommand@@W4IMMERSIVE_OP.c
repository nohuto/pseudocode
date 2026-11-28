/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180008C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180008EE4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033078 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800360B0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012E948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  void *v12; // rcx
  __int64 v13; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 488) = a3;
  if ( (a3 & 0x810) == 0x810 )
  {
    if ( !a4 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2F5,
        (unsigned int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)0x8007000ELL,
        (int)pv);
      __debugbreak();
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a4,
      -1LL);
    if ( (LPVOID *)(a1 + 496) == &pv )
    {
      v12 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1 + 496,
        pv);
      v12 = 0LL;
    }
    if ( v12 )
      CoTaskMemFree(v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 312);
  *(_QWORD *)(a1 + 312) = 0LL;
  v6 = -2147467259;
  if ( !a2
    || (v6 = (**a2)(a2, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v19), v6 < 0)
    || (v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v19 + 32LL))(
               v19,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a1 + 312),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19),
        v6 < 0) )
  {
    v13 = 761LL;
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 304);
  v7 = *(_QWORD *)(a1 + 312);
  *(_QWORD *)(a1 + 304) = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v19);
  if ( v6 < 0
    || (v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v19)(
               v19,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a1 + 304),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19),
        v6 < 0) )
  {
    v13 = 762LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v6,
      (int)pv);
    return (unsigned int)v6;
  }
  pszPath = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( (*(_BYTE *)(a1 + 488) & 0x10) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 304);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 2147647488LL, &pszPath);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2FE,
        (unsigned int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v9,
        (int)pv);
    }
    else if ( PathIsURLW(pszPath) )
    {
      *(_DWORD *)(a1 + 488) |= 8u;
    }
  }
  v10 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24));
  v6 = v10;
  if ( v10 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x302,
      (unsigned int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v10,
      (int)pv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  return (unsigned int)v6;
}
