/*
 * XREFs of ?_FillTemplateComboBox@CLibraryPropHandler@@AAEXXZ @ 0x69CA0951
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTemplateIndexFromType@CLibraryPropHandler@@AAEHABU_GUID@@@Z @ 0x69CA0D11 (-_GetTemplateIndexFromType@CLibraryPropHandler@@AAEHABU_GUID@@@Z.c)
 */

void __thiscall CLibraryPropHandler::_FillTemplateComboBox(HWND *this)
{
  HWND DlgItem; // eax
  HWND v3; // edi
  unsigned int v4; // ebx
  CLibraryPropHandler *v5; // ecx
  unsigned int i; // esi
  unsigned int v7; // eax
  WPARAM v8; // [esp-8h] [ebp-F8h]
  LPARAM v9; // [esp+0h] [ebp-F0h]
  LPARAM v10; // [esp+0h] [ebp-F0h]
  LPARAM v11; // [esp+0h] [ebp-F0h]
  LPARAM v12; // [esp+0h] [ebp-F0h]
  int TemplateIndexFromType; // [esp+Ch] [ebp-E4h]
  struct _GUID v14; // [esp+10h] [ebp-E0h] BYREF
  WCHAR Buffer[102]; // [esp+20h] [ebp-D0h] BYREF

  DlgItem = GetDlgItem(this[89], 34668);
  v3 = DlgItem;
  if ( DlgItem )
  {
    v4 = 0;
    SendMessageW(DlgItem, 0xBu, 0LL, v9);
    SendMessageW(v3, 0x14Bu, 0LL, v10);
    (*(void (__thiscall **)(_DWORD, HWND, struct _GUID *))(*(_DWORD *)this[76] + 52))(
      *(_DWORD *)(*(_DWORD *)this[76] + 52),
      this[76],
      &v14);
    TemplateIndexFromType = CLibraryPropHandler::_GetTemplateIndexFromType(v5, &v14);
    for ( i = 0; i < 5; ++i )
    {
      LoadStringW(g_hinst, *(&dword_69D41B2C + 2 * i), Buffer, 100);
      HIDWORD(v8) = Buffer;
      LODWORD(v8) = 0;
      v7 = SendMessageW(v3, 0x143u, v8, v11);
      if ( v7 != -1 )
      {
        if ( i == TemplateIndexFromType )
          v4 = v7;
        SendMessageW(v3, 0x151u, __PAIR64__(i, v7), v11);
      }
    }
    SendMessageW(v3, 0x14Eu, v4, v11);
    SendMessageW(v3, 0xBu, 1uLL, v12);
    InvalidateRect(v3, 0, 1);
  }
}
