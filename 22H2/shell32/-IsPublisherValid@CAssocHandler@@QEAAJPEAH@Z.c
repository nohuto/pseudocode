/*
 * XREFs of ?IsPublisherValid@CAssocHandler@@QEAAJPEAH@Z @ 0x1801269F4
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180011FA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180012E00 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x1801264F4 (-IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x180126734 (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocHandler::IsPublisherValid(CAssocHandler *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int (__fastcall *v7)(char *, PCWSTR *); // rbx
  int v8; // eax
  PCWSTR applicationUserModelId; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  if ( (int)CAssocHandler::_EnsureAppPath(this) < 0 )
  {
    applicationUserModelId = 0LL;
    v7 = *(int (__fastcall **)(char *, PCWSTR *))(*((_QWORD *)this + 7) + 32LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&applicationUserModelId,
      0LL);
    if ( v7((char *)this + 56, &applicationUserModelId) >= 0 )
    {
      v8 = IsPublisherIdFromAumidValidForType(applicationUserModelId, *((const unsigned __int16 **)this + 12), a2);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A3,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v8);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
        return v5;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
  }
  else
  {
    v4 = IsPublisherSignatureValidForType(*((unsigned __int16 **)this + 27), *((unsigned __int16 **)this + 12), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69C,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  return 0LL;
}
