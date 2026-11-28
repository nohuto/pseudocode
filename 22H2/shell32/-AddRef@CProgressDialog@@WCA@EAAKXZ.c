/*
 * XREFs of ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x180151E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 32));
}
