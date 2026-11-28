/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IAEXPAUtagNMHDR@@H@Z @ 0x69CE78E4
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuStaticToolbar::_OnGetDispInfo(CMenuStaticToolbar *this, struct tagNMHDR *a2, int a3)
{
  int idFrom_high; // eax
  _WORD *v4; // eax
  int v5[4]; // [esp+4h] [ebp-14h] BYREF

  idFrom_high = HIDWORD(a2->idFrom);
  if ( (idFrom_high & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 84) & 2) != 0 )
    {
      v5[0] = 4;
      if ( CMenuStaticToolbar::CallCB(this, a2->code, 5u, 0, (int)v5) )
        a2[1].hwndFrom = HWND_MESSAGE|0x2;
      else
        a2[1].hwndFrom = (HWND)v5[3];
      idFrom_high = HIDWORD(a2->idFrom);
    }
    else
    {
      a2[1].hwndFrom = HWND_MESSAGE|0x2;
    }
  }
  if ( (idFrom_high & 2) != 0 )
  {
    v4 = (_WORD *)*((_DWORD *)&a2[1].hwndFrom + 1);
    if ( v4 )
      *v4 = 0;
  }
  HIDWORD(a2->idFrom) |= 0x10000000u;
}
