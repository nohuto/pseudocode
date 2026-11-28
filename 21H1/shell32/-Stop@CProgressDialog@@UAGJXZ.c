/*
 * XREFs of ?Stop@CProgressDialog@@UAGJXZ @ 0x69BC0970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Stop@CProgressDialog@@AAEJXZ @ 0x69BC3992 (-_Stop@CProgressDialog@@AAEJXZ.c)
 */

int __stdcall CProgressDialog::Stop(CProgressDialog *this)
{
  return CProgressDialog::_Stop((CProgressDialog *)((char *)this - 16));
}
