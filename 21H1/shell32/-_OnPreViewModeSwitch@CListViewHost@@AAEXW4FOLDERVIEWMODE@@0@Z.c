/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x69969A5A
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_SetTileViewInfo@CListViewHost@@AAEXXZ @ 0x69C05F41 (-_SetTileViewInfo@CListViewHost@@AAEXXZ.c)
 */

void __thiscall CListViewHost::_OnPreViewModeSwitch(CListViewHost *this, enum FOLDERVIEWMODE a2, char *a3)
{
  int v4; // eax
  int v5; // ecx
  void (__thiscall *v6)(_DWORD, int, int, int, _DWORD); // ebx
  int v7; // edx
  int v8; // eax

  if ( a3 == (char *)6 )
    CListViewHost::_SetTileViewInfo(this);
  if ( a2 )
    *((_DWORD *)this + 123) &= ~1u;
  v4 = *((_DWORD *)this + 153);
  if ( (v4 & 0x20000) != 0 )
  {
    v6 = *(void (__thiscall **)(_DWORD, int, int, int, _DWORD))(**((_DWORD **)this + 128) + 324);
    if ( LogicalViewModeFromViewMode(a3) == FLVM_ICONS )
      v8 = 0x20000;
    else
      v8 = 0;
    v6(v6, v7, 0x20000, v8, 0);
    v4 = *((_DWORD *)this + 153);
  }
  if ( a3 == (char *)5 )
    v5 = 0x200000;
  else
    v5 = 0;
  if ( (v4 & 0x200000) != 0 && (a3 != (char *)6 || (v4 & 0x2000000) != 0) )
    v5 |= 0x20u;
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 128) + 324))(
    *(_DWORD *)(**((_DWORD **)this + 128) + 324),
    *((_DWORD *)this + 128),
    2097184,
    v5,
    0);
}
