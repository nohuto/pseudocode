/*
 * XREFs of ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800BD1EC
 * Callers:
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800BCB90 (-Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFlagsAndCleanIconString@@YA?AW4IconItemFlags@@PEAG@Z @ 0x1800BD354 (-GetFlagsAndCleanIconString@@YA-AW4IconItemFlags@@PEAG@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800BD3A4 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800BD4C4 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1800BD57C (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x1800BD5EC (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconNameTable::ReadIcons(IconNameTable *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdx
  char *v7; // rcx
  char *v8; // rcx
  __int64 *unique; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // esi
  __int64 v17; // rdx
  char *v18; // rbx
  char *v19; // rbx
  void *lpMem; // [rsp+20h] [rbp-30h] BYREF
  void **v21; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+30h] [rbp-20h] BYREF
  char v23; // [rsp+38h] [rbp-18h]
  unsigned __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v4 = StreamHelper_Read<unsigned __int64>(&v24);
  if ( v4 < 0 )
  {
    v17 = 153LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v24 > 0x1000 )
    return 2147942487LL;
  v5 = (__int64 *)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
                    &lpMem,
                    v24);
  v6 = *v5;
  *v5 = 0LL;
  v7 = (char *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v6;
  if ( v7 )
  {
    v18 = v7 - 8;
    `eh vector destructor iterator'(
      v7,
      8uLL,
      *((_QWORD *)v7 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v18, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v18 + 8));
  }
  v8 = (char *)lpMem;
  lpMem = 0LL;
  if ( v8 )
  {
    v19 = v8 - 8;
    `eh vector destructor iterator'(
      v8,
      8uLL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v19, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v19 + 8));
  }
  if ( !*((_QWORD *)this + 4) )
  {
    v4 = -2147024882;
    v17 = 156LL;
    goto LABEL_21;
  }
  unique = (__int64 *)wil::make_unique_nothrow<int [0]>(&lpMem, v24);
  v10 = *unique;
  *unique = 0LL;
  v11 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v10;
  if ( v11 )
    CZeroInitNew::operator delete(v11);
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  if ( !*((_QWORD *)this + 5) )
  {
    v4 = -2147024882;
    v17 = 158LL;
    goto LABEL_21;
  }
  v13 = v24;
  *((_QWORD *)this + 3) = v24;
  v14 = 0LL;
  if ( !v13 )
    return 0LL;
  while ( 1 )
  {
    v21 = (void **)(*((_QWORD *)this + 4) + 8 * v14);
    v22 = 0LL;
    v23 = 1;
    v15 = StreamHelper_ReadString(a2, &v22);
    if ( v23 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v21,
        v22);
    if ( v15 < 0 )
      break;
    *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v14) = GetFlagsAndCleanIconString(*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v14));
    if ( ++v14 >= v24 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
