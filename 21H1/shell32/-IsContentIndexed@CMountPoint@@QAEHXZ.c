/*
 * XREFs of ?IsContentIndexed@CMountPoint@@QAEHXZ @ 0x69AACF30
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z @ 0x69ADAEB0 (-GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UAEJPAK@Z @ 0x69ADAFA0 (-GetAttributes@CMountedDriveProps@@UAEJPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CMountPoint::IsContentIndexed(CMountPoint *this)
{
  int v1; // eax

  v1 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 88))(this);
  return v1 != -1 && (v1 & 0x2000) == 0;
}
