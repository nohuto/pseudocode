/*
 * XREFs of ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z @ 0x18046C690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::s_CopyProgressCallback(const struct COPYFILE2_MESSAGE *a1, CFSTransfer *this)
{
  return CFSTransfer::_CopyProgressCallback(this, a1);
}
