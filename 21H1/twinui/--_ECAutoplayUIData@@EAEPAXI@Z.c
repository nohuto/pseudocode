/*
 * XREFs of ??_ECAutoplayUIData@@EAEPAXI@Z @ 0x101D45D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 */

CAutoplayUIData *__thiscall CAutoplayUIData::`vector deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoPlayHandlerChooser *v3; // ecx

  v3 = (CAutoPlayHandlerChooser *)*((_DWORD *)this + 140);
  *(_DWORD *)this = &CAutoplayUIData::`vftable';
  if ( v3 )
  {
    CAutoPlayHandlerChooser::Release(v3);
    *((_DWORD *)this + 140) = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
