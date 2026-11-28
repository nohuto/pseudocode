/*
 * XREFs of ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001EEB0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001ED44 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001F094 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PM_DRIVE::Flush(PM_DRIVE *this)
{
  PIRP v2; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v2 = IoBuildSynchronousFsdRequest(
         9u,
         *(PDEVICE_OBJECT *)(*((_QWORD *)this + 65) + 8LL),
         0LL,
         0,
         0LL,
         &Event,
         &IoStatusBlock);
  if ( !v2 )
    return -1073741670;
  *(_BYTE *)(*((_QWORD *)v2 + 23) - 70LL) |= 2u;
  result = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)this + 65) + 8LL), v2);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
