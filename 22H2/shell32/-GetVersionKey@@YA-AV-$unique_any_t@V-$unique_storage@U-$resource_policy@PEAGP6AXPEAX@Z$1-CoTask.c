/*
 * XREFs of ?GetVersionKey@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180232414
 * Callers:
 *     GetFileDescription @ 0x18023AC34 (GetFileDescription.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800857B0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802390C0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=6
int *__fastcall GetVersionKey(int *a1)
{
  HMODULE v2; // rax
  unsigned __int16 v3; // r8
  bool v4; // di
  void *v6; // [rsp+20h] [rbp-50h]
  HMODULE hLibModule; // [rsp+38h] [rbp-38h] BYREF
  void **p_pv; // [rsp+40h] [rbp-30h]
  void *v9; // [rsp+48h] [rbp-28h] BYREF
  char v10; // [rsp+50h] [rbp-20h]
  int *v11; // [rsp+58h] [rbp-18h]
  LPVOID pv; // [rsp+60h] [rbp-10h] BYREF

  v11 = a1;
  *(_QWORD *)a1 = 0LL;
  hLibModule = 0LL;
  pv = 0LL;
  p_pv = &pv;
  v9 = 0LL;
  v10 = 1;
  v2 = Shell32Instance::get((Shell32Instance *)&hLibModule);
  v4 = (int)TResourceStringAllocCopyEx<unsigned short *>(
              v2,
              8762LL,
              v3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
              v6,
              (char *)&v9) >= 0;
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      p_pv,
      v9);
  if ( v4 )
    wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      a1,
      L"%ls%ls",
      pv,
      L"FileDescription");
  if ( pv )
    CoTaskMemFree(pv);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return a1;
}
