/*
 * XREFs of ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C0025300
 * Callers:
 *     PmSetPartitionAttributesMbr @ 0x1C000DB44 (PmSetPartitionAttributesMbr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B940 (__security_check_cookie.c)
 *     memset @ 0x1C000BEC0 (memset.c)
 *     PmGetDriveGeometry @ 0x1C0021740 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmWritePartitionAttributesMbr(struct _DEVICE_EXTENSION *a1, struct _PARTITION_ATTRIBUTES_TABLE *a2)
{
  _DEVICE_OBJECT *v4; // rcx
  NTSTATUS DriveGeometry; // ebx
  ULONG v6; // ebx
  _QWORD *PoolWithTag; // rax
  void *v8; // rdi
  PIRP v9; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-1h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v14; // [rsp+70h] [rbp+27h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+37h]

  v4 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
  v14 = 0LL;
  NumberOfBytes = 0LL;
  IoStatusBlock = 0LL;
  DriveGeometry = PmGetDriveGeometry(v4, &v14);
  if ( DriveGeometry >= 0 )
  {
    v6 = HIDWORD(NumberOfBytes);
    Timeout.QuadPart = (unsigned int)(2 * HIDWORD(NumberOfBytes));
    if ( HIDWORD(NumberOfBytes) >= 0x18
      && (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, HIDWORD(NumberOfBytes), 0x54416D50u),
          (v8 = PoolWithTag) != 0LL) )
    {
      *(_OWORD *)PoolWithTag = *(_OWORD *)a2;
      PoolWithTag[2] = *((_QWORD *)a2 + 2);
      memset(PoolWithTag + 3, 0, v6 - 24);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v9 = IoBuildSynchronousFsdRequest(4u, *((PDEVICE_OBJECT *)a1 + 1), v8, v6, &Timeout, &Event, &IoStatusBlock);
      if ( v9 )
      {
        *(_BYTE *)(*((_QWORD *)v9 + 23) - 70LL) |= 0x12u;
        DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v9);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
      }
      else
      {
        DriveGeometry = -1073741670;
      }
      ExFreePoolWithTag(v8, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)DriveGeometry;
}
