/*
 * XREFs of ?WantAutorunUI@CMountPoint@@SGXPBG@Z @ 0x69C1083E
 * Callers:
 *     _SHNetConnectionDialog@12 @ 0x69AAC530 (_SHNetConnectionDialog@12.c)
 *     _SHELL32_CMountPoint_WantAutorunUI@4 @ 0x69AD4520 (_SHELL32_CMountPoint_WantAutorunUI@4.c)
 * Callees:
 *     <none>
 */

void __thiscall CMountPoint::WantAutorunUI(const WCHAR *this)
{
  int v1; // esi

  v1 = 1 << PathGetDriveNumberW(this);
  *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 808) = v1;
}
