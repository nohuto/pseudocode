/*
 * XREFs of ?DoDefaultAction@CMenuBand@@UAGJPAUtagVARIANT@@@Z @ 0x69CD4670
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __userpurge CMenuBand::DoDefaultAction@<eax>(HWND a1@<esi>, CMenuBand *this, struct tagVARIANT *a3)
{
  LONG lVal; // edx
  int v4; // esi
  int ButtonCmd; // eax
  LPARAM _FFFFFFFCa; // [esp-4h] [ebp-4h]
  int savedregs; // [esp+0h] [ebp+0h]

  lVal = a3->lVal;
  if ( lVal )
  {
    if ( lVal >= 0 )
      v4 = *((_DWORD *)this + 14);
    else
      v4 = *((_DWORD *)this + 13);
    ButtonCmd = GetButtonCmd(a1, savedregs);
    SendMessageW(*(HWND *)(v4 + 8), 0x45Eu, (unsigned int)ButtonCmd | 0x10000000000LL, _FFFFFFFCa);
  }
  else
  {
    CMenuBand::_CancelMode((CMenuBand *)((char *)this - 68), 2u);
  }
  return 0;
}
