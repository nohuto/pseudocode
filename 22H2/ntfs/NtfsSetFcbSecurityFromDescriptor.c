/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x1C015E5AC
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsModifySecurity @ 0x1C0104B54 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C012BE98 (NtfsAssignSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 * Callees:
 *     AddCachedSharedSecurityUnsafe @ 0x1C0104F68 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C0130AE0 (GetSharedSecurityFromDescriptorUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
