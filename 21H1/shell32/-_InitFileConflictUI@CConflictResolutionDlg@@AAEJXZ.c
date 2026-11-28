/*
 * XREFs of ?_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF95F9
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF99D8 (-_InitMainUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@PAVElement@3@PAKPAPAV63@@Z @ 0x69BF8050 (-Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflic.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z @ 0x69BFA07E (-_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z.c)
 *     ?_SetWindowCaption@@YGJPAUHWND__@@I@Z @ 0x69BFA0DB (-_SetWindowCaption@@YGJPAUHWND__@@I@Z.c)
 */

int __thiscall CConflictResolutionDlg::_InitFileConflictUI(CConflictResolutionDlg *this)
{
  int v2; // edi
  int v3; // ebx
  int v5; // [esp-4h] [ebp-14h]
  HWND v6; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+4h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-Ch]
  DirectUI::Element *v12; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = 0;
  if ( *(_DWORD *)(*((_DWORD *)this + 56) + 8) == 1 )
  {
    v5 = 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*((_DWORD *)this + 56) + 8) == 2 )
  {
    v5 = 3;
LABEL_5:
    v3 = v5;
    _SetWindowCaption(v6, v9);
    _SetElement((struct DirectUI::Element *)0x4281, v7, v10);
    _SetElement((struct DirectUI::Element *)0x4282, v8, v11);
  }
  if ( *((_BYTE *)this + 213) )
  {
    v12 = 0;
    v2 = CItemTile::Create(
           *((_DWORD *)this + 42),
           v3,
           -1,
           *((_DWORD *)this + 57),
           *((_DWORD *)this + 45),
           (int)this,
           &v12);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*((DirectUI::Element **)this + 45), v12);
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 49), &pszSubIdList);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 50), &pszSubIdList);
  return v2;
}
