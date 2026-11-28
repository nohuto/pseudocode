/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AAEXI@Z @ 0x69A49479
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z @ 0x69A3C2C0 (-ArrangeByColumn@CDefView@@UAGXW4ARRANGEMENT_TYPE@@ABU_tagpropertykey@@@Z.c)
 */

void __thiscall CDefView::_ArrangeByCommandId(CDefView *this, unsigned int a2)
{
  _BYTE v3[20]; // [esp+10h] [ebp-18h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, unsigned int, _BYTE *))(**((_DWORD **)this + 211) + 104))(
         *(_DWORD *)(**((_DWORD **)this + 211) + 104),
         *((_DWORD *)this + 211),
         1,
         a2 - (a2 - 31492 > 0xFB ? 30211 : 31492),
         v3) >= 0 )
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 212), a2 - 31492 > 0xFB, (int)v3);
}
