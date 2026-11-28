/*
 * XREFs of ?_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ @ 0x698CFC3F
 * Callers:
 *     ?Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x698CECC0 (-Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z.c)
 *     ?ChangeInitFlags@CMenuBand@@UAGJKK@Z @ 0x698CFB70 (-ChangeInitFlags@CMenuBand@@UAGJKK@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuBand::_SetDefaultAutoExpandState(CMenuBand *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  if ( CMenuBand::_CallCB(this, 0x41u, 0, (int)&v4) >= 0 )
  {
    v2 = v4 & 7;
    if ( (v4 & 1) != 0 )
      v3 = v2 | 4;
    else
      v3 = v2 | 2;
    *((_DWORD *)this + 48) = v3;
  }
}
