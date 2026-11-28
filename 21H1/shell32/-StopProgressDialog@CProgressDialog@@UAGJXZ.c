/*
 * XREFs of ?StopProgressDialog@CProgressDialog@@UAGJXZ @ 0x69BC0990
 * Callers:
 *     ?StopProgressDialog@CProgressDialog@@W3AGJXZ @ 0x699B00A0 (-StopProgressDialog@CProgressDialog@@W3AGJXZ.c)
 * Callees:
 *     ?_Stop@CProgressDialog@@AAEJXZ @ 0x69BC3992 (-_Stop@CProgressDialog@@AAEJXZ.c)
 */

int __stdcall CProgressDialog::StopProgressDialog(CProgressDialog *this)
{
  if ( *((_DWORD *)this + 33) )
  {
    *((_DWORD *)this + 33) = 0;
    *((_DWORD *)this + 15) = 0;
  }
  return CProgressDialog::_Stop(this);
}
