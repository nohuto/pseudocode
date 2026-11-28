/*
 * XREFs of ?_UpdateSelectionMode@CListViewHost@@AAEXXZ @ 0x69952709
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF (-_OnWinIniChange@CListViewHost@@AAEXIPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_UpdateSelectionMode(CListViewHost *this)
{
  unsigned int v2; // edi
  int v3; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [esp+Ch] [ebp-24h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 153) & 0x8000) != 0 || (SHGetSetSettings(&v4, 0x80u, 0), (*(_BYTE *)&v4 & 0x20) == 0) )
    v2 = 72;
  v3 = *((_DWORD *)this + 153);
  if ( (v3 & 0x4040000) != 0 )
  {
    v2 |= 0x100004u;
  }
  else if ( (v3 & 0x8000000) != 0 )
  {
    v2 = v2 & 0xF7FFFFF3 | 0x8000004;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, int, unsigned int, _DWORD))(**((_DWORD **)this + 128) + 324))(
    *(_DWORD *)(**((_DWORD **)this + 128) + 324),
    *((_DWORD *)this + 128),
    135266508,
    v2,
    0);
}
