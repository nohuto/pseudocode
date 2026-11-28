/*
 * XREFs of ?Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10214B30
 * Callers:
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x102149A9 (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YGJPAUH.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

void *__thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::Initialize(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *this,
        HSTRING string)
{
  PCWSTR StringRawBuffer; // eax
  void *v4; // eax
  void *v5; // esi
  HKEY v7; // edi
  unsigned int v8; // [esp+0h] [ebp-124h]
  const char *v9; // [esp+4h] [ebp-120h]
  int v10; // [esp+8h] [ebp-11Ch]
  void **v11; // [esp+Ch] [ebp-118h]
  HKEY phkResult; // [esp+10h] [ebp-114h] BYREF
  char v13; // [esp+14h] [ebp-110h]
  WCHAR SubKey[130]; // [esp+18h] [ebp-10Ch] BYREF
  int retaddr; // [esp+128h] [ebp+4h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v4 = (void *)StringCchPrintfW(
                 (unsigned __int16 *)SubKey,
                 0x80u,
                 L"SOFTWARE\\Classes\\OneCoreContracts\\%s",
                 StringRawBuffer);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    phkResult = 0;
    v11 = (void **)((char *)this + 4);
    v13 = 1;
    RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult);
    if ( v13 )
    {
      v7 = phkResult;
      if ( *v11 )
        wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(*v11);
      *v11 = v7;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      278,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      v4,
      v8,
      v9,
      v10);
    return v5;
  }
}
