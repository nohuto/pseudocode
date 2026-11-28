/*
 * XREFs of ?_FixFinalContent@CAutoplayDialog@@AAEJK@Z @ 0x101D1D8A
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?_OnNewContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D253F (-_OnNewContentType@CAutoplayDialog@@AAEJK@Z.c)
 */

int __thiscall CAutoplayDialog::_FixFinalContent(CAutoplayDialog *this, unsigned int a2)
{
  unsigned int v2; // edx

  if ( (a2 & *((_DWORD *)this + 61)) != a2 )
  {
    v2 = a2 | *((_DWORD *)this + 61);
    *((_DWORD *)this + 61) = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
    {
      v2 |= 0x100u;
      *((_DWORD *)this + 61) = v2;
    }
    CAutoplayDialog::_OnNewContentType(this, v2);
  }
  return 0;
}
