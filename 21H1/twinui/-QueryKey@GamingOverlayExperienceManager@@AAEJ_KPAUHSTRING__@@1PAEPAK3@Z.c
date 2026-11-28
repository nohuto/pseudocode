/*
 * XREFs of ?QueryKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PAEPAK3@Z @ 0x10272F69
 * Callers:
 *     ?QueryKeyDWord@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1PAK@Z @ 0x10273020 (-QueryKeyDWord@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1PAK@Z.c)
 *     ?QueryKeyString@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1PAPAU2@@Z @ 0x10273100 (-QueryKeyString@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1PAPAU2@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

int __thiscall GamingOverlayExperienceManager::QueryKey(
        GamingOverlayExperienceManager *this,
        unsigned __int64 hKey,
        HSTRING string,
        HSTRING a4,
        LPBYTE lpData,
        LPDWORD lpcbData,
        LPDWORD lpType)
{
  int v7; // edi
  const WCHAR *StringRawBuffer; // eax
  void *Value; // eax
  HKEY v10; // esi
  const WCHAR *v11; // eax
  HKEY *v13; // [esp-4h] [ebp-2Ch]
  unsigned int v14; // [esp+0h] [ebp-28h]
  const char *v15; // [esp+4h] [ebp-24h]
  unsigned int v16; // [esp+8h] [ebp-20h]
  LSTATUS (__stdcall *v17)(HKEY); // [esp+10h] [ebp-18h] BYREF
  HKEY v18; // [esp+14h] [ebp-14h] BYREF
  HKEY v19[3]; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v7 = 0;
  v19[0] = 0;
  v20 = 1;
  v13 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v19);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  Value = (void *)RegOpenKeyExW((HKEY)hKey, StringRawBuffer, 0, 0x20019u, v13);
  if ( Value
    || (v10 = v19[0],
        v11 = WindowsGetStringRawBuffer(a4, 0),
        (Value = (void *)RegQueryValueExW(v10, v11, 0, lpType, lpData, lpcbData)) != 0) )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
           Value,
           v14,
           v15,
           v16);
  }
  v20 = 2;
  if ( v19[0] )
  {
    v18 = v19[0];
    v17 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  return v7;
}
