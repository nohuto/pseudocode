/*
 * XREFs of ?ToString@GridWorkspaceWorker@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6994FDFE
 * Callers:
 *     ?GetDesktopKey@DesktopData@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x699369D0 (-GetDesktopKey@DesktopData@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z @ 0x6994F900 (-Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

unsigned __int16 **__thiscall GridWorkspaceWorker::ToString(va_list this, unsigned __int16 **a2)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a2,
    0,
    0xDu);
  if ( *a2 )
  {
    v3 = (void *)StringCchPrintfW(
                   this,
                   *a2,
                   13,
                   *((const unsigned __int16 **)this + 7),
                   *((_DWORD *)this + 6),
                   *((_DWORD *)this + 2),
                   *((_DWORD *)this + 3));
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        v3,
        v5,
        v6,
        v7);
      if ( *a2 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a2);
      *a2 = 0;
    }
  }
  return a2;
}
