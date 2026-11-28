/*
 * XREFs of ?DidCommitChanges@CApplicationTileInformation@@UAGJXZ @ 0x69BE4BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CApplicationTileInformation::DidCommitChanges(CApplicationTileInformation *this)
{
  return (*((_BYTE *)this + 44) & 3) == 0;
}
