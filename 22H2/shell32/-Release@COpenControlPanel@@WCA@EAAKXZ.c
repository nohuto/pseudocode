/*
 * XREFs of ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x180153980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COpenControlPanel::Release(__int64 a1)
{
  return CPlayExecute::Release((CPlayExecute *)(a1 - 32));
}
