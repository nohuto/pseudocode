/*
 * XREFs of ?s_CopyProgressCallback@CFSTransfer@@CG?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@PAX@Z @ 0x69C1A6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CopyProgressCallback@CFSTransfer@@AAE?AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z @ 0x69C16F54 (-_CopyProgressCallback@CFSTransfer@@AAE-AW4_COPYFILE2_MESSAGE_ACTION@@PBUCOPYFILE2_MESSAGE@@@Z.c)
 */

int __stdcall CFSTransfer::s_CopyProgressCallback(const struct COPYFILE2_MESSAGE *a1, CFSTransfer *a2)
{
  return CFSTransfer::_CopyProgressCallback(a2, a1);
}
