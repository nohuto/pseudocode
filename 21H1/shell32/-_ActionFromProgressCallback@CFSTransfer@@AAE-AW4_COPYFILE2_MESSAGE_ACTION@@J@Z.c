/*
 * XREFs of ?_ActionFromProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x69C163B4
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54 (-_CopyProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     <none>
 */

enum _COPYFILE2_MESSAGE_ACTION __thiscall CFSTransfer::_ActionFromProgressCallback(CFSTransfer *this, int a2)
{
  enum _COPYFILE2_MESSAGE_ACTION result; // eax

  result = COPYFILE2_PROGRESS_CONTINUE;
  if ( a2 == 2555919 && *((_DWORD *)this + 10) )
    return 4;
  if ( a2 < 0 )
    return 1;
  return result;
}
