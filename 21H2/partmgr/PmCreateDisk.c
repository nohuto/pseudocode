/*
 * XREFs of PmCreateDisk @ 0x1C002074C
 * Callers:
 *     PmSetDriveLayoutEx @ 0x1C0020374 (PmSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C0020948 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0026854 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C2C (PmGetDriveLayoutEx.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006EE4 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000787C (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1C000B9B0 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0021D80 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021DB4 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C002264C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 */

__int64 __fastcall PmCreateDisk(__int64 a1, struct _CREATE_DISK *a2)
{
  int PartitionTable; // ebx
  _BYTE v6[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, *(PDEVICE_OBJECT *)(a1 + 8), 1u);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  if ( PartitionTable >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return (unsigned int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return (unsigned int)PartitionTable;
}
