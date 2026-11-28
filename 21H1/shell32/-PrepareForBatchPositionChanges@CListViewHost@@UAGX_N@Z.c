/*
 * XREFs of ?PrepareForBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992AF30
 * Callers:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CListViewHost::PrepareForBatchPositionChanges(CListViewHost *this, bool a2)
{
  int v2; // eax
  HWND v3; // ecx
  int v4; // eax
  void (__thiscall *v5)(_DWORD, _DWORD, int, _DWORD, _DWORD); // ecx
  LPARAM v6; // [esp+0h] [ebp-10h]

  v2 = *((_DWORD *)this + 136);
  if ( (v2 & 0x20) != 0 && a2 && *((_BYTE *)this + 392) && (v2 & 4) != 0 )
  {
    v5 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD))(**((_DWORD **)this + 111) + 324);
    v5(v5, *((_DWORD *)this + 111), 0x80000, 0, 0);
  }
  *((_BYTE *)this + 384) = 0;
  *((_BYTE *)this + 386) = 0;
  v3 = (HWND)*((_DWORD *)this + 104);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 143);
    if ( !v4 )
    {
      SendMessageW(v3, 0xBu, 0LL, v6);
      v4 = *((_DWORD *)this + 143);
    }
    *((_DWORD *)this + 143) = v4 + 1;
  }
}
