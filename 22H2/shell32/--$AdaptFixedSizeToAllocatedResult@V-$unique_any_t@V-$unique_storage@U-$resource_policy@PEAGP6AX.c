/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180090D28
 * Callers:
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x18008EA90 (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x180090C00 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180288E48 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x1802AF68C (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180461D84 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18008596C (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800B7250 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1801FE650 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        LPVOID *a1,
        __int64 a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  int v6; // ebx
  const char *v7; // r9
  LPVOID *v8; // rax
  void *v9; // r14
  __int64 v10; // rcx
  int v12; // eax
  void *v13; // rcx
  int v14; // eax
  const char *v15; // r9
  DWORD LastError; // ebx
  int v17; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v18; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23[512]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v4 = 0LL;
  v20 = 0LL;
  *(_WORD *)v23 = 0;
  v21 = 0LL;
  v18 = &v21;
  v22 = 256LL;
  pv = v23;
  v5 = *(_QWORD *)(a2 + 112);
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64 *, unsigned __int64 **))(*(_QWORD *)v5 + 32LL))(
         v5,
         &pv,
         &v22,
         &v18);
  if ( v6 < 0 )
    goto LABEL_28;
  if ( v21 > 0x100 )
  {
    v12 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            (char *)&v20,
            0LL,
            v21 - 1,
            v7);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v18 = 0LL;
      v4 = v20;
      v14 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v20, v21, &v18);
      v6 = v14;
      if ( v14 >= 0 )
      {
        if ( (unsigned __int64 *)v21 != v18 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7B,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            v15);
          __debugbreak();
        }
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v14,
        v17);
      if ( !v4 )
      {
LABEL_28:
        wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(a2);
        return (unsigned int)v6;
      }
      v13 = v4;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)v12,
        v17);
      v13 = v20;
      if ( !v20 )
        goto LABEL_28;
    }
    CoTaskMemFree(v13);
    goto LABEL_28;
  }
  v8 = (LPVOID *)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                   &pv,
                   v23,
                   v21 - 1,
                   v7);
  if ( &v20 != v8 )
  {
    v4 = *v8;
    v20 = *v8;
    *v8 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v4 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)0x8007000ELL,
      v17);
    goto LABEL_28;
  }
LABEL_9:
  v20 = 0LL;
  if ( a1 != &pv )
  {
    v9 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v9);
      SetLastError(LastError);
    }
    *a1 = v4;
    v4 = 0LL;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  v10 = *(_QWORD *)(a2 + 112);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  return 0LL;
}
