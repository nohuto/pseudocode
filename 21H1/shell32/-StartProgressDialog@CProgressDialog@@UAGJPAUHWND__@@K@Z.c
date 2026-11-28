/*
 * XREFs of ?StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@K@Z @ 0x69BC0840
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginAction@CProgressDialog@@AAEJK@Z @ 0x69BC0FE4 (-_BeginAction@CProgressDialog@@AAEJK@Z.c)
 */

int __stdcall CProgressDialog::StartProgressDialog(CProgressDialog *this, HWND a2, unsigned int a3)
{
  int result; // eax

  result = -2147418113;
  if ( !*((_DWORD *)this + 32) )
  {
    *((_DWORD *)this + 16) = a3 & 9;
    *((_DWORD *)this + 24) = a3 & 0x80;
    *((_DWORD *)this + 31) = 1;
    *((_DWORD *)this + 25) = ((a3 >> 8) & 1) == 0;
    *((_DWORD *)this + 34) = a3 & 0x200;
    *((_DWORD *)this + 35) = a3 & 0x400;
    *((_DWORD *)this + 36) = a3 & 0x1000;
    *((_DWORD *)this + 13) = a2;
    result = CProgressDialog::_BeginAction(this, a3 & 0x7F);
    if ( result >= 0 )
      *((_DWORD *)this + 32) = 1;
  }
  return result;
}
