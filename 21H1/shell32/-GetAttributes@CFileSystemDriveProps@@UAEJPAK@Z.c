/*
 * XREFs of ?GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z @ 0x69ADAEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsCompressed@CMountPoint@@QAEHXZ @ 0x69AACEB0 (-IsCompressed@CMountPoint@@QAEHXZ.c)
 *     ?IsCompressible@CMountPoint@@QAEHXZ @ 0x69AACF0D (-IsCompressible@CMountPoint@@QAEHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QAEHXZ @ 0x69AACF30 (-IsContentIndexed@CMountPoint@@QAEHXZ.c)
 *     ?EnsureRecycleBin@CFileSystemDriveProps@@AAEJXZ @ 0x69ADAE8B (-EnsureRecycleBin@CFileSystemDriveProps@@AAEJXZ.c)
 */

int __thiscall CFileSystemDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  unsigned int *v2; // edi
  CMountPoint **v3; // esi
  unsigned int IsCompressed; // ebx
  char v5; // al
  int result; // eax
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v2 = a2;
  v3 = this;
  IsCompressed = 0;
  v8 = a2;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    IsCompressed = CMountPoint::IsCompressed(this[3]);
  if ( (*(_BYTE *)a2 & 2) != 0 && CMountPoint::IsCompressible(v3[3]) )
    IsCompressed |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(v3[3]) )
    IsCompressed |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0 )
  {
    v5 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v3[3] + 92))(v3[3]);
    v2 = (unsigned int *)v8;
    v3 = this;
    if ( (v5 & 0x40) != 0 )
      IsCompressed |= 8u;
  }
  if ( (*(_BYTE *)v2 & 0x10) != 0
    && CFileSystemDriveProps::EnsureRecycleBin((CFileSystemDriveProps *)v3) >= 0
    && (*(int (__thiscall **)(_DWORD, CMountPoint *, CMountPoint *, GUID *, void **))(*(_DWORD *)v3[4] + 80))(
         *(_DWORD *)(*(_DWORD *)v3[4] + 80),
         v3[4],
         this[1],
         &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
         &v8) >= 0 )
  {
    IsCompressed |= 0x10u;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  if ( (*(_BYTE *)v2 & 0x20) != 0 )
    IsCompressed |= 0x20u;
  result = 0;
  *v2 = IsCompressed;
  return result;
}
