/*
 * XREFs of ??1CFileSystemDriveProps@@UEAA@XZ @ 0x1802D20F4
 * Callers:
 *     ??_GCFileSystemDriveProps@@UEAAPEAXI@Z @ 0x1802D22E0 (--_GCFileSystemDriveProps@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFileSystemDriveProps::~CFileSystemDriveProps(CFileSystemDriveProps *this)
{
  __int64 v2; // rcx
  CMountPoint *v3; // rcx
  void *v4; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CMountPoint *)*((_QWORD *)this + 3);
  if ( v3 )
    CMountPoint::Release(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 )
    CoTaskMemFree(v4);
}
