/*
 * XREFs of ?GetVolumeFlagsFromHandle@@YGKPAX@Z @ 0x69C14540
 * Callers:
 *     ?InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z @ 0x69C145E9 (-InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ @ 0x69C17A6C (-_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall GetVolumeFlagsFromHandle(void *this)
{
  int v1; // esi
  _DWORD FsInformation[135]; // [esp+8h] [ebp-228h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+224h] [ebp-Ch] BYREF

  v1 = 0;
  if ( NtQueryVolumeInformationFile(this, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0 )
    return FsInformation[0];
  return v1;
}
