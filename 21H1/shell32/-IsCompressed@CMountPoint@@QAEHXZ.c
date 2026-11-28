/*
 * XREFs of ?IsCompressed@CMountPoint@@QAEHXZ @ 0x69AACEB0
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z @ 0x69ADAEB0 (-GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UAEJPAK@Z @ 0x69ADAFA0 (-GetAttributes@CMountedDriveProps@@UAEJPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CMountPoint::IsCompressed(CMountPoint *this)
{
  int v2; // edi
  int v3; // eax

  v2 = 0;
  if ( !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 184))(this)
    && !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this) )
  {
    v3 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 88))(this);
    if ( v3 != -1 )
      return (v3 & 0x800) != 0;
  }
  return v2;
}
