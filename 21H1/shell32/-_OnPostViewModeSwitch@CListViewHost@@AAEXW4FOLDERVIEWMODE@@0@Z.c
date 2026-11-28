/*
 * XREFs of ?_OnPostViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x6995EA09
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z @ 0x6995EA94 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_OnPostViewModeSwitch(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3)
{
  unsigned int v4[4]; // [esp+Ch] [ebp-14h] BYREF

  CListViewHost::_AdjustColumnHeaderForViewMode(this, a2, a3);
  v4[2] = 0;
  v4[3] = 0;
  v4[0] = 4;
  v4[1] = 5;
  if ( a3 == FVM_THUMBNAIL || a3 != FVM_TILE && a3 != FVM_CONTENT || a2 != FVM_TILE )
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 524))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 524),
      *((_DWORD *)this + 128),
      v4);
}
