/*
 * XREFs of ?IsCompressible@CMountPoint@@QAEHXZ @ 0x69AACF0D
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z @ 0x69ADAEB0 (-GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UAEJPAK@Z @ 0x69ADAFA0 (-GetAttributes@CMountedDriveProps@@UAEJPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall CMountPoint::IsCompressible(CMountPoint *this)
{
  return ((unsigned int)(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 296))(this) >> 13) & 1;
}
