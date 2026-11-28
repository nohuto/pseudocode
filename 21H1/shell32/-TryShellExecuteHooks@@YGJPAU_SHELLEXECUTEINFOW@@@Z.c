/*
 * XREFs of ?TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69A38FA0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z @ 0x69A37F05 (-InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z.c)
 */

int __thiscall TryShellExecuteHooks(struct _SHELLEXECUTEINFOW *this)
{
  int v1; // esi
  HRESULT v2; // ebx
  DWORD v3; // edi
  DWORD i; // [esp-10h] [ebp-A4h]
  int v6; // [esp+1Ch] [ebp-78h] BYREF
  struct _SHELLEXECUTEINFOW *v7; // [esp+20h] [ebp-74h]
  HKEY phkResult; // [esp+24h] [ebp-70h] BYREF
  DWORD cchValueName; // [esp+28h] [ebp-6Ch] BYREF
  CLSID pclsid; // [esp+2Ch] [ebp-68h] BYREF
  WCHAR psz[42]; // [esp+3Ch] [ebp-58h] BYREF

  v7 = this;
  v1 = 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExecuteHooks",
          0,
          0x20019u,
          &phkResult) )
  {
    v2 = SHCoInitialize();
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      cchValueName = 39;
      if ( RegEnumValueW(phkResult, i, psz, &cchValueName, 0, 0, 0, 0) )
        break;
      if ( SHCLSIDFromString(psz, &pclsid) >= 0 && !InvokeShellExecuteHook(&pclsid, v7, &v6) && v6 != 1 )
      {
        v1 = v6;
        break;
      }
      ++v3;
    }
    if ( !v2 )
      CoUninitialize();
    RegCloseKey(phkResult);
  }
  return v1;
}
