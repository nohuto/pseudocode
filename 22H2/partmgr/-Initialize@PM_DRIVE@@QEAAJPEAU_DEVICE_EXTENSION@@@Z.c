/*
 * XREFs of ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0007724
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001ED44 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001F094 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009350 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x1C00094E4 (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 */

__int64 __fastcall PM_DRIVE::Initialize(PM_DRIVE *this, struct _DEVICE_EXTENSION *a2)
{
  __int64 result; // rax

  *((_QWORD *)this + 65) = a2;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
    return SC_DISK::InitializePartitionCache(this);
  return result;
}
