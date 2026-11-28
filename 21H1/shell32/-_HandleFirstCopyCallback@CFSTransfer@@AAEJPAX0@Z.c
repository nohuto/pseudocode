/*
 * XREFs of ?_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z @ 0x69C18668
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54 (-_CopyProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     _SHDuplicateHandle@8 @ 0x69A11819 (_SHDuplicateHandle@8.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36 (-_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z.c)
 */

int __thiscall CFSTransfer::_HandleFirstCopyCallback(HANDLE *this, HANDLE hSourceHandle, HANDLE a3)
{
  int result; // eax
  void *v5; // ecx

  result = SHDuplicateHandle(hSourceHandle, this + 14);
  if ( result >= 0 )
  {
    result = SHDuplicateHandle(a3, this + 15);
    if ( result >= 0 )
      return CFSTransfer::_CheckForStreamLoss((CFSTransfer *)this, hSourceHandle, v5);
  }
  return result;
}
