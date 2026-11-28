/*
 * XREFs of ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180151E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CShellExecute::AddRef((CShellExecute *)(a1 - 48));
}
