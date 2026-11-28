/*
 * XREFs of ?_CopySecurityInformation@CFSTransfer@@AAEJXZ @ 0x69C17066
 * Callers:
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1981C (-_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ @ 0x69C17A6C (-_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AAEJPAXPAPAEPAK@Z @ 0x69C19997 (-_ReadPersistentACLs@CFSTransfer@@AAEJPAXPAPAEPAK@Z.c)
 *     ?_WritePersistentACLs@CFSTransfer@@AAEJPAXPBEK@Z @ 0x69C1A632 (-_WritePersistentACLs@CFSTransfer@@AAEJPAXPBEK@Z.c)
 */

int __thiscall CFSTransfer::_CopySecurityInformation(HANDLE *this)
{
  CFSTransfer *v2; // ecx
  int v3; // edi
  CFSTransfer *v4; // ecx
  unsigned int v6; // [esp+10h] [ebp-18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v3 = 0;
  if ( ((_BYTE)this[16] & 8) != 0 && ((_BYTE)this[17] & 8) != 0 )
  {
    SecurityDescriptor = 0;
    v8 = 0;
    v3 = CFSTransfer::_ReadPersistentACLs(v2, this[14], (unsigned __int8 **)&SecurityDescriptor, &v6);
    if ( v3 >= 0 )
      v3 = CFSTransfer::_WritePersistentACLs(v4, this[15], SecurityDescriptor, (unsigned int)v4);
    v8 = 1;
    CTContainer_PolicyLocalMem::DestroyMem(SecurityDescriptor);
  }
  return v3;
}
