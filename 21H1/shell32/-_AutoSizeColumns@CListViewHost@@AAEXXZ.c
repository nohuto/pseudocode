/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AAEXXZ @ 0x6995EB2A
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z @ 0x6995EA94 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB (-_GetListViewColumnCount@CListViewHost@@AAEIXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // eax
  unsigned int ListViewColumnCount; // [esp+Ch] [ebp-1Ch]
  _BYTE v7[20]; // [esp+10h] [ebp-18h] BYREF

  if ( (*((_BYTE *)this + 612) & 0x20) == 0 )
  {
    v2 = 0;
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)Shell32_DefView_AutoSizeColumns_Start,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v5 = CListViewHost::_ColumnOrderToIndex(this, v2);
        (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 128) + 288))(
          *(_DWORD *)(**((_DWORD **)this + 128) + 288),
          *((_DWORD *)this + 128),
          v5,
          -2);
        ++v2;
      }
      while ( v2 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        (const EVENT_DESCRIPTOR *)Shell32_DefView_AutoSizeColumns_Stop,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    CListViewHost::_SetRedraw(this, 1);
  }
}
