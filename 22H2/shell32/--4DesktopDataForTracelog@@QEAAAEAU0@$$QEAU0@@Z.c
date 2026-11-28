/*
 * XREFs of ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x18005A390
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18005A544 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall DesktopDataForTracelog::operator=(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  char *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  char *v12; // rbx

  if ( a1 != a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      *a2);
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  if ( a1 + 1 != a2 + 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1 + 1,
      *v4);
    *v4 = 0LL;
  }
  a1[2] = a2[2];
  v5 = a2[3];
  a2[3] = 0LL;
  v6 = (char *)a1[3];
  a1[3] = v5;
  if ( v6 )
  {
    v12 = v6 - 8;
    `eh vector destructor iterator'(
      v6,
      8uLL,
      *((_QWORD *)v6 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v12, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v12 + 8));
  }
  v7 = a2[4];
  a2[4] = 0LL;
  v8 = (void *)a1[4];
  a1[4] = v7;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  v9 = a2[5];
  a2[5] = 0LL;
  v10 = (void *)a1[5];
  a1[5] = v9;
  if ( v10 )
    CZeroInitNew::operator delete(v10);
  return a1;
}
