/*
 * XREFs of PmCreateDisk @ 0x1C001F56C
 * Callers:
 *     PmSetDriveLayoutEx @ 0x1C001F194 (PmSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C001F768 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0025654 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002BEC (PmGetDriveLayoutEx.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006EA4 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000783C (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0020BA0 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0020BD4 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C002146C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 */

__int64 __fastcall PmCreateDisk(PDEVICE_OBJECT *a1, struct _CREATE_DISK *a2)
{
  int PartitionTable; // ebx
  _BYTE v6[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, a1[1], 1u);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  if ( PartitionTable >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    return (unsigned int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return (unsigned int)PartitionTable;
}
