/*
 * XREFs of ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AAEKK@Z @ 0x69C17D6F
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(CFSTransfer *this, unsigned int a2)
{
  unsigned int result; // eax

  result = (a2 & 2) == 0;
  if ( (a2 & 4) != 0 )
    result |= 8u;
  if ( (a2 & 0x2000) != 0 )
    result |= 0x400000u;
  if ( (a2 & 0x8000) != 0 )
    result |= 0x800008u;
  if ( (a2 & 0x10000) != 0 )
    result |= 0x1000000u;
  if ( (a2 & 0x400) != 0 )
    result |= 4u;
  return result;
}
