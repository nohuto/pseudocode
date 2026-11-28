/*
 * XREFs of ?GetAttributes@CMountedDriveProps@@UAEJPAK@Z @ 0x69ADAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsCompressed@CMountPoint@@QAEHXZ @ 0x69AACEB0 (-IsCompressed@CMountPoint@@QAEHXZ.c)
 *     ?IsCompressible@CMountPoint@@QAEHXZ @ 0x69AACF0D (-IsCompressible@CMountPoint@@QAEHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QAEHXZ @ 0x69AACF30 (-IsContentIndexed@CMountPoint@@QAEHXZ.c)
 */

int __thiscall CMountedDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  unsigned int *v2; // esi
  unsigned int IsCompressed; // ebx

  v2 = a2;
  IsCompressed = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    IsCompressed = CMountPoint::IsCompressed(this[3]);
  if ( (*(_BYTE *)a2 & 2) != 0 && CMountPoint::IsCompressible(this[3]) )
    IsCompressed |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(this[3]) )
    IsCompressed |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0 )
  {
    v2 = a2;
    if ( ((*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this[3] + 92))(this[3]) & 0x40) != 0 )
      IsCompressed |= 8u;
  }
  if ( (*(_BYTE *)v2 & 0x20) != 0 )
    IsCompressed |= 0x20u;
  *v2 = IsCompressed;
  return 0;
}
