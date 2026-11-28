/*
 * XREFs of ?_CheckSourceOrItemAccess@CFSTransfer@@AAEJKPAUIShellItem@@@Z @ 0x69C16E35
 * Callers:
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

int __thiscall CFSTransfer::_CheckSourceOrItemAccess(CFSTransfer *this, DWORD dwDesiredAccess, struct IShellItem *a3)
{
  int v3; // esi
  WCHAR *v5; // eax
  const WCHAR *v6; // ecx
  HANDLE FileW; // eax
  LPCWSTR lpFileName; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  v5 = 0;
  lpFileName = 0;
  if ( !a3 || (GetFileSystemOrPlaceholderPath(a3, &lpFileName), v5 = (WCHAR *)lpFileName, (v6 = lpFileName) == 0) )
    v6 = (const WCHAR *)*((_DWORD *)this + 29);
  if ( v6 )
  {
    FileW = CreateFileW(v6, dwDesiredAccess, 7u, 0, 3u, 0xA200000u, 0);
    if ( FileW == (HANDLE)-1 )
      v3 = 1;
    else
      CloseHandle(FileW);
    v5 = (WCHAR *)lpFileName;
  }
  CoTaskMemFree(v5);
  return v3;
}
