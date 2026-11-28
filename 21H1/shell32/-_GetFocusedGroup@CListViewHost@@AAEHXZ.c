/*
 * XREFs of ?_GetFocusedGroup@CListViewHost@@AAEHXZ @ 0x69968540
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z @ 0x69C0547B (-_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_GetFocusedGroup(CListViewHost *this)
{
  int v1; // edi
  bool v2; // zf
  int v4; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h]

  v1 = -1;
  v2 = (*((_DWORD *)this + 123) & 0x200) == 0;
  v4 = -1;
  v5 = -1;
  if ( !v2
    && (*(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int *))(**((_DWORD **)this + 128) + 164))(
         *(_DWORD *)(**((_DWORD **)this + 128) + 164),
         *((_DWORD *)this + 128),
         -1,
         -1,
         1,
         &v4) >= 0 )
  {
    return v5;
  }
  return v1;
}
