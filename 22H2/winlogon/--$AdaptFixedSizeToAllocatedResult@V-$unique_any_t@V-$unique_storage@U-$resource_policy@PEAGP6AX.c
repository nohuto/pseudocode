/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1400276F0
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x140026EB0 (GetAssignedAccessTypeForUser.c)
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x140027520 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x1400645A4 (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1400673D4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x140075C0C (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x14009F938 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        char *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // r15
  _WORD *v8; // rdi
  __int64 v9; // rdi
  _WORD *v10; // rax
  _WORD *v11; // rbx
  rsize_t v12; // rdi
  void *v13; // rsi
  __int64 v14; // rcx
  int v16; // eax
  int v17; // eax
  const char *v18; // r9
  unsigned int v19; // edi
  DWORD LastError; // edi
  int v21; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 *v23; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  _WORD *v26; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+58h] [rbp-A8h] BYREF
  _WORD Source[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v25 = 256LL;
  pv = 0LL;
  v23 = &v22;
  v3 = *(_QWORD *)(a2 + 112);
  v26 = Source;
  Source[0] = 0;
  v22 = 0LL;
  if ( !v3 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v3 + 32LL))(
         v3,
         &v26,
         &v25,
         &v23);
  if ( v5 < 0 )
    goto LABEL_27;
  if ( v22 <= 0x100 )
  {
    v6 = 0x7FFFFFFFLL;
    v7 = v22 - 1;
    v8 = Source;
    if ( v22 - 1 < 0x7FFFFFFF )
      v6 = v22 - 1;
    for ( ; v6; --v6 )
    {
      if ( !*v8 )
        break;
      ++v8;
    }
    v9 = v8 - Source;
    if ( !v22 )
      v7 = v9;
    v10 = CoTaskMemAlloc(2 * v7 + 2);
    v11 = v10;
    if ( v10 )
    {
      v12 = v9;
      memcpy_s(v10, 2 * v7 + 2, Source, v12 * 2);
      v11[v12] = 0;
      v11[v7] = 0;
    }
    if ( !v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)0x8007000ELL,
        v21);
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return 2147942414LL;
    }
    goto LABEL_14;
  }
  v16 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
          &pv,
          0LL,
          v22 - 1);
  v5 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v16,
      v21);
    if ( pv )
      CoTaskMemFree(pv);
LABEL_27:
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
    return (unsigned int)v5;
  }
  v11 = pv;
  v23 = 0LL;
  v17 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, pv, v22, &v23);
  v19 = v17;
  if ( v17 >= 0 )
  {
    if ( (unsigned __int64 *)v22 != v23 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x7B,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v18);
      __debugbreak();
    }
LABEL_14:
    if ( a1 == &v27 )
    {
      if ( v11 )
        CoTaskMemFree(v11);
    }
    else
    {
      v13 = *(void **)a1;
      if ( *(_QWORD *)a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v13);
        SetLastError(LastError);
      }
      *(_QWORD *)a1 = v11;
    }
    v14 = *(_QWORD *)(a2 + 112);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x78,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v17,
    v21);
  if ( v11 )
    CoTaskMemFree(v11);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return v19;
}
