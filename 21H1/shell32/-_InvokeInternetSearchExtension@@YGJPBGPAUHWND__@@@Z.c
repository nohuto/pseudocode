/*
 * XREFs of ?_InvokeInternetSearchExtension@@YGJPBGPAUHWND__@@@Z @ 0x69CB45D7
 * Callers:
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __usercall _InvokeInternetSearchExtension@<eax>(
        HWND a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3@<edi>)
{
  int v4; // esi
  int v5; // eax
  int v6; // eax
  PWSTR v7; // eax
  PWSTR v8; // edi
  int v9; // eax
  size_t v11; // [esp-8h] [ebp-20E8h]
  unsigned int v13; // [esp-4h] [ebp-20E4h]
  unsigned int v14; // [esp-4h] [ebp-20E4h]
  unsigned int v15; // [esp+0h] [ebp-20E0h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-20E0h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-20E0h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-20D8h] BYREF
  HWND v19; // [esp+44h] [ebp-209Ch]
  DWORD pcbData; // [esp+48h] [ebp-2098h] BYREF
  _WORD v21[2084]; // [esp+4Ch] [ebp-2094h] BYREF
  WCHAR pvData[2084]; // [esp+1094h] [ebp-104Ch] BYREF

  v19 = a1;
  pcbData = 4168;
  v4 = -2147467259;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\SearchExtensions",
          L"InternetExtensionAction",
          0xFFFF,
          0,
          pvData,
          &pcbData) )
  {
    v5 = lstrlenW(L"http://");
    if ( !StrCmpNICW(pvData, L"http://", v5) || (v6 = lstrlenW(L"https://"), !StrCmpNICW(pvData, L"https://", v6)) )
    {
      v7 = StrStrIW(pvData, L"%w");
      v8 = v7;
      if ( v7 )
      {
        StringCchCopyNW(pvData, v7 - pvData, a3, v15);
        StringCchCatW(2084, v21, a2, v13, v16);
        v9 = lstrlenW(L"%w");
        StringCchCatW(2084, v21, &v8[v9], v14, v17);
        LODWORD(v11) = 60;
        memset(&pExecInfo, 0, v11);
        pExecInfo.hwnd = v19;
        pExecInfo.lpFile = v21;
        pExecInfo.cbSize = 60;
        pExecInfo.nShow = 1;
        return ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
      }
    }
  }
  return v4;
}
