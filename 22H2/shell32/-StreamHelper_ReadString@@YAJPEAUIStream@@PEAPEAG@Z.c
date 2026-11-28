/*
 * XREFs of ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800BD3A4
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800BCC20 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800BD1EC (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800CA000 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800BD4C4 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StreamHelper_ReadString(struct IStream *a1, unsigned __int16 **a2)
{
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rbx
  unsigned __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int16 *v11; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  void *v15; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-28h] BYREF
  char v18[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>(&v16);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v4);
    return v6;
  }
  if ( !v16 )
    return 0LL;
  v17 = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v15,
    0LL,
    v16,
    v5);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v17,
    v15);
  v7 = v17;
  if ( !v17 )
  {
    v10 = -2147024882;
    v13 = 109LL;
LABEL_12:
    v14 = v10;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v14);
    goto LABEL_7;
  }
  v8 = 2LL * (unsigned int)v16;
  if ( v8 > 0xFFFFFFFF )
  {
    v10 = -2147024362;
    v13 = 112LL;
    goto LABEL_12;
  }
  v9 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 *, _QWORD, char *))a1->lpVtbl->Read)(
         a1,
         v17,
         (unsigned int)v8,
         v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = (unsigned int)v9;
    v13 = 115LL;
    goto LABEL_13;
  }
  v11 = v7;
  v7 = 0LL;
  *a2 = v11;
  v10 = 0;
LABEL_7:
  if ( v7 )
    CoTaskMemFree(v7);
  return v10;
}
