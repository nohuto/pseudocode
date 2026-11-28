/*
 * XREFs of ?_OnLaunchDiskCleanup@CTransferConfirmation@@AAEXXZ @ 0x69BD5DFD
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z @ 0x69BD56D6 (-_OnCommand@CTransferConfirmation@@AAEHHHPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 */

void __thiscall CTransferConfirmation::_OnLaunchDiskCleanup(CTransferConfirmation *this)
{
  int DriveNumberW; // eax
  int v2; // ecx
  LPCWSTR pszPath; // [esp+0h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 61) )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, LPCWSTR *))(**((_DWORD **)this + 49) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 49) + 20),
           *((_DWORD *)this + 49),
           -2147123200,
           &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      LaunchDiskCleanup(v2, DriveNumberW, v2);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
