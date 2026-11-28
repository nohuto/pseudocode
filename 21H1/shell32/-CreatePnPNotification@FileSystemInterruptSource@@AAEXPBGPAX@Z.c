/*
 * XREFs of ?CreatePnPNotification@FileSystemInterruptSource@@AAEXPBGPAX@Z @ 0x69AB3230
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EAEXXZ @ 0x69970D10 (-v_CreateEvent@FileSystemInterruptSource@@EAEXXZ.c)
 * Callees:
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

void __userpurge FileSystemInterruptSource::CreatePnPNotification(
        FileSystemInterruptSource *this@<ecx>,
        int a2@<ebx>,
        char *a3,
        const WCHAR *a4)
{
  const WCHAR *v5; // esi
  HWND v6; // ebx
  size_t v7; // [esp-8h] [ebp-50h]
  size_t v8; // [esp-8h] [ebp-50h]
  unsigned int v9; // [esp+0h] [ebp-48h]
  const char *v10; // [esp+4h] [ebp-44h]
  void (__stdcall *v11)(LPVOID); // [esp+8h] [ebp-40h] BYREF
  _DWORD NotificationFilter[11]; // [esp+Ch] [ebp-3Ch] BYREF
  const WCHAR *v13; // [esp+38h] [ebp-10h] BYREF
  HWND phwnd; // [esp+3Ch] [ebp-Ch] BYREF
  PWSTR pszPath; // [esp+40h] [ebp-8h] BYREF

  v13 = a4;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    a3,
    0xFFFFFFFF);
  v5 = pszPath;
  if ( pszPath )
  {
    HIDWORD(v7) = a2;
    LODWORD(v7) = wcslen(pszPath) + 1;
    PathCchStripToRoot(pszPath, v7);
    if ( !PathIsSystemDrive(v5) )
    {
      phwnd = 0;
      IUnknown_GetWindow(*((IUnknown **)this + 21), &phwnd);
      v6 = phwnd;
      if ( phwnd )
      {
        if ( *((_DWORD *)this + 22) )
        {
          UnregisterDeviceNotification(*((HDEVNOTIFY *)this + 22));
          *((_DWORD *)this + 22) = 0;
          v6 = phwnd;
        }
        LODWORD(v8) = 44;
        memset(NotificationFilter, 0, v8);
        NotificationFilter[3] = v13;
        NotificationFilter[0] = 44;
        NotificationFilter[1] = 6;
        *((_DWORD *)this + 22) = RegisterDeviceNotificationW(v6, NotificationFilter, 0);
      }
    }
    v13 = v5;
    v11 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v13);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)0x8007000E,
      v9,
      v10,
      (int)v11);
  }
}
