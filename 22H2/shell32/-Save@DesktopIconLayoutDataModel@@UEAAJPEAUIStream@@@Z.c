/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800C3180
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180059694 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005A368 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180074AFC (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180076068 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800762D0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::Save(void **this, struct IStream *a2)
{
  __int64 v4; // rdx
  unsigned __int16 *v5; // r8
  __int64 v6; // r9
  int Desktop; // eax
  const char *v8; // r9
  int v9; // ebx
  unsigned __int16 **v10; // r14
  void *v11; // rcx
  WCHAR *v12; // rsi
  void **DesktopKey; // rax
  __int64 v14; // rdx
  unsigned __int16 *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  void *v20; // [rsp+30h] [rbp-39h] BYREF
  struct DesktopData *v21; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-11h] BYREF
  int v25; // [rsp+70h] [rbp+7h]
  __int64 v26; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23[1] = this;
  v24[0] = 0LL;
  v23[0] = &off_1805AFE28;
  v24[2] = 0LL;
  v24[1] = v23;
  v25 = 0;
  v26 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  LOBYTE(v4) = 1;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)this, v4, v5, v6, 0LL);
  v9 = Desktop;
  if ( Desktop < 0 )
  {
    v18 = 34LL;
LABEL_35:
    v19 = (unsigned int)Desktop;
    goto LABEL_36;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v20,
    0LL,
    0xFA00uLL,
    v8);
  v10 = (unsigned __int16 **)(this + 16);
  if ( this + 16 == &v20 )
  {
    v11 = v20;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      this + 16,
      v20);
    v11 = 0LL;
  }
  if ( v11 )
    CoTaskMemFree(v11);
  v12 = *v10;
  if ( !*v10 )
  {
LABEL_14:
    Desktop = (*(__int64 (__fastcall **)(char *, struct IStream *, WCHAR *))this[2])((char *)this + 16, a2, v12);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v18 = 56LL;
    }
    else
    {
      if ( !a2 && v12 )
        OutputDebugStringW(v12);
      if ( *((_BYTE *)this + 122) )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          this + 16,
          0LL);
      Desktop = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)this, v14, v15, v16);
      v9 = Desktop;
      if ( Desktop >= 0 )
      {
        v9 = 0;
        goto LABEL_20;
      }
      v18 = 71LL;
    }
    goto LABEL_35;
  }
  if ( !*((_BYTE *)this + 120) )
  {
    v9 = StringCchPrintfW(*v10, 64000LL, L"Current Desktop: <none>\r\n");
    if ( v9 == -2147024774 )
      v9 = 0;
    if ( v9 < 0 )
    {
      v19 = (unsigned int)v9;
      v18 = 52LL;
      goto LABEL_36;
    }
    goto LABEL_14;
  }
  Desktop = DesktopDictionary::GetDesktop((DesktopDictionary *)(this + 2), (unsigned __int64)this[14], &v21);
  v9 = Desktop;
  if ( Desktop < 0 )
  {
    v18 = 45LL;
    goto LABEL_35;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)v21, &pv);
  v9 = StringCchPrintfW(v12, 64000LL, L"Current Desktop: %s\r\n", *DesktopKey);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v9 == -2147024774 )
    v9 = 0;
  if ( v9 >= 0 )
    goto LABEL_14;
  v19 = (unsigned int)v9;
  v18 = 47LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v19);
LABEL_20:
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  return (unsigned int)v9;
}
