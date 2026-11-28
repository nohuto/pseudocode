/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x180032A70
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x180032B18 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180033DF8 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x1804535DC (-_SetTileViewInfo@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3)
{
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r8
  enum FOLDERLOGICALVIEWMODE v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r8

  if ( a3 == FVM_TILE )
    CListViewHost::_SetTileViewInfo(this);
  if ( a2 )
    *((_DWORD *)this + 222) &= ~1u;
  v6 = *((_DWORD *)this + 258);
  if ( (v6 & 0x20000) != 0 )
  {
    v9 = LogicalViewModeFromViewMode(a3);
    v13 = (unsigned int)v10;
    if ( v9 != FLVM_ICONS )
      v13 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v11 + 648))(v12, v10, v13, 0LL);
    v6 = *((_DWORD *)this + 258);
  }
  v7 = 0x200000;
  if ( a3 != FVM_THUMBNAIL )
    v7 = 0;
  v8 = v7;
  if ( (v6 & 0x200000) != 0 && (a3 != FVM_TILE || (v6 & 0x2000000) != 0) )
    v8 = v7 | 0x20;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
    *((_QWORD *)this + 114),
    2097184LL,
    v8,
    0LL);
}
