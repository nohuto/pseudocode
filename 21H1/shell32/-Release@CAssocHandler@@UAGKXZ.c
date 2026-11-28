/*
 * XREFs of ?Release@CAssocHandler@@UAGKXZ @ 0x69AB9E90
 * Callers:
 *     ?Release@CAssocHandler@@W7AGKXZ @ 0x699AB740 (-Release@CAssocHandler@@W7AGKXZ.c)
 *     ?Release@CAssocHandler@@WBA@AGKXZ @ 0x699AB750 (-Release@CAssocHandler@@WBA@AGKXZ.c)
 *     ?Release@CAssocHandler@@WBE@AGKXZ @ 0x699AB760 (-Release@CAssocHandler@@WBE@AGKXZ.c)
 *     ?Release@CAssocHandler@@WBI@AGKXZ @ 0x699AB770 (-Release@CAssocHandler@@WBI@AGKXZ.c)
 *     ?Release@CAssocHandler@@WBM@AGKXZ @ 0x699AB780 (-Release@CAssocHandler@@WBM@AGKXZ.c)
 *     ?Release@CAssocHandler@@WCA@AGKXZ @ 0x699AB790 (-Release@CAssocHandler@@WCA@AGKXZ.c)
 *     ?Release@CAssocHandler@@WM@AGKXZ @ 0x699AB7A0 (-Release@CAssocHandler@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAssocHandler::Release(CAssocHandler *this)
{
  int result; // eax

  result = *((_DWORD *)this + 9) - 1;
  *((_DWORD *)this + 9) = result;
  if ( result <= 0 )
  {
    (*(void (__thiscall **)(CAssocHandler *, int))(*(_DWORD *)this + 20))(this, 1);
    return 0;
  }
  return result;
}
