/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AAEXXZ @ 0x69952796
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF (-_OnWinIniChange@CListViewHost@@AAEXIPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetUnderlineStyles@@YGKXZ @ 0x699527CD (-_GetUnderlineStyles@@YGKXZ.c)
 */

void __thiscall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  int v1; // esi
  void (__thiscall *v2)(_DWORD, int, int, unsigned int, _DWORD); // edi
  unsigned int UnderlineStyles; // eax

  if ( (*((_DWORD *)this + 153) & 0x2000000) == 0 )
  {
    v1 = *((_DWORD *)this + 128);
    v2 = *(void (__thiscall **)(_DWORD, int, int, unsigned int, _DWORD))(*(_DWORD *)v1 + 324);
    UnderlineStyles = _GetUnderlineStyles();
    v2(v2, v1, 6144, UnderlineStyles, 0);
  }
}
