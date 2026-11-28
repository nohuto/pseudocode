/*
 * XREFs of ?WantAutorunUIGetReady@CMountPoint@@SGXH@Z @ 0x69C1085D
 * Callers:
 *     _SHNetConnectionDialog@12 @ 0x69AAC530 (_SHNetConnectionDialog@12.c)
 *     _SHELL32_CMountPoint_WantAutorunUIGetReady@4 @ 0x69AD4540 (_SHELL32_CMountPoint_WantAutorunUIGetReady@4.c)
 * Callees:
 *     <none>
 */

void __thiscall CMountPoint::WantAutorunUIGetReady(void *this)
{
  if ( this )
  {
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 808) = -1;
  }
  else if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 808) == -1 )
  {
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 808) = 0;
  }
}
