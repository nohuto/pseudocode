/*
 * XREFs of ?WantAutorunUIGetReady@CMountPoint@@SAXH@Z @ 0x18045F768
 * Callers:
 *     SHNetConnectionDialog @ 0x180296EC0 (SHNetConnectionDialog.c)
 *     SHELL32_CMountPoint_WantAutorunUIGetReady @ 0x1802CAAF0 (SHELL32_CMountPoint_WantAutorunUIGetReady.c)
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::WantAutorunUIGetReady(__int64 a1)
{
  __int64 v1; // rcx

  if ( (_DWORD)a1 )
  {
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1320) = -1;
  }
  else if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1320) == -1 )
  {
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v1) + 1320) = 0;
  }
}
