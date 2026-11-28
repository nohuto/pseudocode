/*
 * XREFs of ?_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z @ 0x6995EA94
 * Callers:
 *     ?_OnPostViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z @ 0x6995EA09 (-_OnPostViewModeSwitch@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ @ 0x6992B287 (-_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AAEXXZ @ 0x6995EB2A (-_AutoSizeColumns@CListViewHost@@AAEXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AAEXKKH@Z @ 0x6995EBBE (-_SetColumnFormats@CListViewHost@@AAEXKKH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_AdjustColumnHeaderForViewMode(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  void (__thiscall *v4)(_DWORD, _DWORD, int, int, _DWORD); // ecx
  int v5; // eax
  unsigned int v6; // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, int, _DWORD, _DWORD); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v9; // ecx
  int v10; // [esp-Ch] [ebp-24h]
  int v11; // [esp-8h] [ebp-20h]
  unsigned int v12; // [esp+10h] [ebp-8h] BYREF

  if ( a2 && a2 != 4 || a3 == 4 )
  {
    if ( a2 != 4 && a3 == 4 )
    {
      v7 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD))(**((_DWORD **)this + 128) + 324);
      v7(v7, *((_DWORD *)this + 128), 0x10000000, 0, 0);
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 260);
      if ( v8(v8, *((_DWORD *)this + 128), &v12) >= 0 )
        SHSetWindowBits(v12, -16, 2048, 0);
      CListViewHost::_SetColumnFormats(this, v9, v9, 1);
      CListViewHost::_OnVisibleColumnsChanged(this);
    }
  }
  else
  {
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 128) + 324);
    v4(v4, *((_DWORD *)this + 128), 0x10000000, 0x10000000, 0);
    v5 = SendMessageW((HWND)*((_DWORD *)this + 121), 0x101Fu, 0LL, 0x800FFFFFFF0LL);
    SHSetWindowBits(v5, v10, v11, 2048);
    CListViewHost::_SetColumnFormats(this, v6, v6, 0);
    CListViewHost::_AutoSizeColumns(this);
  }
}
