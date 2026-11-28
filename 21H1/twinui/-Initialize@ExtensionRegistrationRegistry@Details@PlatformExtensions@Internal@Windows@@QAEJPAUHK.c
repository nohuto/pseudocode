/*
 * XREFs of ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHKEY__@@PBG@Z @ 0x10214BF7
 * Callers:
 *     ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJIAAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x10214800 (-GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 *     ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CGJPAUHKEY__@@PBGKPAXPAK@Z @ 0x102160CF (-TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CGJPA.c)
 */

void *__thiscall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this,
        HKEY hKey,
        const WCHAR *lpSubKey)
{
  void *v4; // esi
  _DWORD *v5; // eax
  void *RegValue; // esi
  int v8; // edx
  void *v9; // [esp+0h] [ebp-28h]
  void *v10; // [esp+0h] [ebp-28h]
  char *v11; // [esp+4h] [ebp-24h]
  char *v12; // [esp+4h] [ebp-24h]
  unsigned int v13; // [esp+8h] [ebp-20h]
  void **v14; // [esp+Ch] [ebp-1Ch]
  HKEY phkResult; // [esp+10h] [ebp-18h] BYREF
  char v16; // [esp+14h] [ebp-14h]
  HKEY v17; // [esp+18h] [ebp-10h]
  void **v18; // [esp+1Ch] [ebp-Ch]
  int pvData; // [esp+20h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  phkResult = 0;
  v16 = 1;
  v14 = (void **)((char *)this + 4);
  v4 = (void *)RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
  if ( v16 )
  {
    v17 = phkResult;
    v5 = v14;
    v18 = v14;
    if ( *v14 )
    {
      wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(*v14);
      v5 = v18;
    }
    *v5 = v17;
  }
  if ( v4 )
    return (void *)wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
                     v4,
                     (unsigned int)v9,
                     v11,
                     v13);
  pcbData = 256;
  RegValue = (void *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
                       (HKEY)2,
                       (char *)this + 16,
                       &pcbData,
                       v9,
                       (unsigned int *)v11);
  if ( (int)RegValue < 0 )
  {
    v8 = 208;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      RegValue,
      (unsigned int)v10,
      v12,
      v13);
    return RegValue;
  }
  pvData = 0;
  pcbData = 4;
  RegValue = (void *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
                       (HKEY)0x10,
                       &pvData,
                       &pcbData,
                       v10,
                       (unsigned int *)v12);
  if ( (int)RegValue < 0 )
  {
    v8 = 212;
    goto LABEL_9;
  }
  pcbData = 4;
  *((_BYTE *)this + 8) = pvData != 0;
  RegValue = (void *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
                       (HKEY)0x10,
                       (char *)this + 12,
                       &pcbData,
                       v10,
                       (unsigned int *)v12);
  if ( (int)RegValue < 0 )
  {
    v8 = 216;
    goto LABEL_9;
  }
  return 0;
}
