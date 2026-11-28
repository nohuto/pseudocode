/*
 * XREFs of ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YGJPBG@Z @ 0x69D100A9
 * Callers:
 *     ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D (-SetShowFrequent@HomeFolderSettings@@SGX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SGX_N@Z @ 0x69D102C7 (-SetShowRecent@HomeFolderSettings@@SGX_N@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void *__thiscall LauncherNotifyHelper::NotifyAppResolverOfDestListChange(unsigned __int16 *ecx0)
{
  void *v2; // eax
  void *v3; // esi
  size_t v5; // [esp-4h] [ebp-228h]
  unsigned int v6; // [esp+0h] [ebp-224h]
  unsigned int v7; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-220h]
  const char *v9; // [esp+4h] [ebp-220h]
  int dwItem2[131]; // [esp+8h] [ebp-21Ch] BYREF
  __int16 dwItem1; // [esp+214h] [ebp-10h] BYREF
  int v12; // [esp+216h] [ebp-Eh]
  __int16 v13; // [esp+21Ah] [ebp-Ah]
  int v14; // [esp+21Ch] [ebp-8h]

  LODWORD(v5) = 522;
  memset((char *)dwItem2 + 2, 0, v5);
  LOWORD(dwItem2[0]) = 522;
  if ( ecx0 && (v2 = (void *)StringCchCopyW(260, (char *)dwItem2 + 2, ecx0, v6, v8), v3 = v2, (int)v2 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\LauncherDataLayerUtil.h",
      v2,
      v7,
      v9,
      dwItem2[0]);
    return v3;
  }
  else
  {
    dwItem1 = 10;
    v13 = 0;
    v14 = 0;
    v12 = 25;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, dwItem2);
    return 0;
  }
}
