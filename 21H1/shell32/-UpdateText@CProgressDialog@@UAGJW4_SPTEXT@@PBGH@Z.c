/*
 * XREFs of ?UpdateText@CProgressDialog@@UAGJW4_SPTEXT@@PBGH@Z @ 0x69BC0D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLine@CProgressDialog@@UAGJKPBGHPBX@Z @ 0x69BC0280 (-SetLine@CProgressDialog@@UAGJKPBGHPBX@Z.c)
 */

int __stdcall CProgressDialog::UpdateText(CProgressDialog *this, enum _SPTEXT a2, LPCWSTR psz, int a4)
{
  int v4; // ecx

  v4 = -2147418113;
  if ( *((_DWORD *)this + 27) && !*((_DWORD *)this + 26) )
    return CProgressDialog::SetLine((CProgressDialog *)((char *)this - 16), a2, psz, a4, 0);
  return v4;
}
