/*
 * XREFs of ?_PasteItemsIfNoText@CAutoComplete@@IAEXXZ @ 0x69BA22E0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE (_GetShellItemsAsTextHGLOBAL@12.c)
 */

void __thiscall CAutoComplete::_PasteItemsIfNoText(HWND *this)
{
  HANDLE ClipboardData; // eax
  LPVOID v3; // eax
  WPARAM v4; // [esp-8h] [ebp-18h]
  LPARAM v5; // [esp+0h] [ebp-10h] BYREF
  LPDATAOBJECT ppDataObj; // [esp+8h] [ebp-8h] BYREF

  ClipboardData = GetClipboardData(0xDu);
  if ( ClipboardData )
  {
    GlobalUnlock(ClipboardData);
  }
  else if ( OleInitialize(0) >= 0 )
  {
    if ( OleGetClipboard(&ppDataObj) >= 0 )
    {
      if ( GetShellItemsAsTextHGLOBAL(ppDataObj, (char *)1, (_DWORD *)&v5 + 1) >= 0 )
      {
        v3 = GlobalLock((HGLOBAL)HIDWORD(v5));
        if ( v3 )
        {
          HIDWORD(v4) = v3;
          LODWORD(v4) = 0;
          SendMessageW(this[271], 0xC2u, v4, v5);
          GlobalUnlock((HGLOBAL)HIDWORD(v5));
        }
        GlobalFree((HGLOBAL)HIDWORD(v5));
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPDATAOBJECT))ppDataObj->Release)(
        ppDataObj->Release,
        ppDataObj);
    }
    OleUninitialize();
  }
}
