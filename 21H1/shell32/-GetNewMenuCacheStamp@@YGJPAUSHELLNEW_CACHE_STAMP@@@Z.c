/*
 * XREFs of ?GetNewMenuCacheStamp@@YGJPAUSHELLNEW_CACHE_STAMP@@@Z @ 0x69C7748D
 * Callers:
 *     ?ShouldUpdateExtCache@CNewMenu@@AAE_NXZ @ 0x69C78ED9 (-ShouldUpdateExtCache@CNewMenu@@AAE_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

unsigned int __thiscall GetNewMenuCacheStamp(_DWORD *this)
{
  unsigned int v1; // esi
  HKEY *v2; // eax
  void *v3; // eax
  unsigned int v4; // edi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  unsigned int v9; // [esp+8h] [ebp-30h]
  LSTATUS (__stdcall *v10)(HKEY); // [esp+14h] [ebp-24h] BYREF
  HKEY v11; // [esp+18h] [ebp-20h] BYREF
  _DWORD *pvData; // [esp+1Ch] [ebp-1Ch] BYREF
  DWORD pcbData; // [esp+20h] [ebp-18h] BYREF
  HKEY hkey[4]; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v1 = 0;
  pvData = this;
  *this = 0;
  this[1] = 0;
  hkey[0] = 0;
  v15 = 0;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
  v3 = (void *)RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
                 0,
                 0x20019u,
                 v2);
  v4 = (unsigned int)v3;
  if ( (int)v3 >= 0 )
  {
    pcbData = 8;
    v5 = (void *)SHQueryValueExW(hkey[0], L"~reserved~", 0, 0, &pvData, &pcbData);
    if ( v5 )
    {
      v1 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
             v5,
             v7,
             v8,
             v9);
    }
    else if ( pcbData != 8 )
    {
      v1 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        (void *)0x8007139F,
        v7,
        v8,
        v9);
    }
  }
  else
  {
    v1 = -2147024894;
    if ( v3 != (void *)-2147024894 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp", v3, v7, v8, v9);
      v1 = v4;
    }
  }
  v15 = -1;
  if ( hkey[0] )
  {
    v11 = hkey[0];
    v10 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v1;
}
