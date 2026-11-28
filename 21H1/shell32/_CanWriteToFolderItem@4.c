/*
 * XREFs of _CanWriteToFolderItem@4 @ 0x69CA48D4
 * Callers:
 *     _IsValidSaveLocationUsingFlags@8 @ 0x69CA5330 (_IsValidSaveLocationUsingFlags@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CheckElevatedPermissionToShellItem@8 @ 0x69A63AB0 (_CheckElevatedPermissionToShellItem@8.c)
 *     ?IsNetworkItem@@YGHPAUIShellItem@@@Z @ 0x69AAFFC6 (-IsNetworkItem@@YGHPAUIShellItem@@@Z.c)
 */

BOOL __thiscall CanWriteToFolderItem(void *this)
{
  int v2; // edi
  HANDLE FileW; // eax
  LPCWSTR lpFileName; // [esp+Ch] [ebp-8h] BYREF

  v2 = 1;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         -2147123200,
         &lpFileName) >= 0 )
  {
    v2 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0, 3u, 0x2000000u, 0);
    if ( FileW != (HANDLE)-1 )
    {
      v2 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v2 && !IsNetworkItem((_DWORD **)this) )
      return CheckElevatedPermissionToShellItem(this) == 0;
  }
  return v2;
}
