/*
 * XREFs of ?SetLine@CProgressDialog@@UAGJKPBGHPBX@Z @ 0x69BC0280
 * Callers:
 *     ?UpdateText@CProgressDialog@@UAGJW4_SPTEXT@@PBGH@Z @ 0x69BC0D80 (-UpdateText@CProgressDialog@@UAGJW4_SPTEXT@@PBGH@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z @ 0x69BC10DB (-_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z.c)
 */

int __stdcall CProgressDialog::SetLine(CProgressDialog *this, unsigned int a2, LPCWSTR psz, int a4, const void *a5)
{
  int result; // eax
  unsigned int v6; // edi

  result = -2147418113;
  if ( !*((_DWORD *)this + 30) )
  {
    v6 = 0;
    if ( a2 == 2 )
    {
      v6 = 1;
    }
    else if ( a2 == 3 )
    {
      v6 = 2;
      if ( (*((_BYTE *)this + 56) & 2) != 0 && !*((_DWORD *)this + 17) )
        return -2147024809;
    }
    Str_SetPtrW((LPWSTR *)this + v6 + 37, psz);
    *((_DWORD *)this + v6 + 42) = a4;
    return CProgressDialog::_ChangeDlg((CProgressDialog *)((char *)this - 4), v6, psz, a4);
  }
  return result;
}
