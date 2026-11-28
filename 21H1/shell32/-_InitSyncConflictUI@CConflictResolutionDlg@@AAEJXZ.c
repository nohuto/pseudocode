/*
 * XREFs of ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF99D8 (-_InitMainUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@PAVElement@3@PAKPAPAV63@@Z @ 0x69BF8050 (-Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflic.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9D21 (-_InitResolveWith@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z @ 0x69BFA07E (-_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z.c)
 *     ?_SetWindowCaption@@YGJPAUHWND__@@I@Z @ 0x69BFA0DB (-_SetWindowCaption@@YGJPAUHWND__@@I@Z.c)
 *     ?_SetWindowCaptionWithProgress@@YGJPAUHWND__@@III@Z @ 0x69BFA12C (-_SetWindowCaptionWithProgress@@YGJPAUHWND__@@III@Z.c)
 */

int __thiscall CConflictResolutionDlg::_InitSyncConflictUI(CConflictResolutionDlg *this)
{
  int v2; // edi
  int v3; // eax
  bool v4; // zf
  int v5; // ecx
  int v6; // eax
  HWND v8; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-Ch]
  unsigned int v13; // [esp+4h] [ebp-8h]
  unsigned int v14; // [esp+4h] [ebp-8h]
  unsigned int v15; // [esp+4h] [ebp-8h]
  unsigned int v16; // [esp+4h] [ebp-8h]
  unsigned int v17; // [esp+4h] [ebp-8h]
  DirectUI::Element *v18; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 56);
  if ( *(_DWORD *)(v3 + 16) <= 1u )
    _SetWindowCaption(v8, v13);
  else
    _SetWindowCaptionWithProgress(*(HWND *)(v3 + 12), *(_DWORD *)(v3 + 16), (unsigned int)v8, v13);
  v4 = *((_DWORD *)this + 52) == 2;
  v18 = 0;
  if ( !v4 )
  {
    _SetElement((struct DirectUI::Element *)0x428B, v9, v14);
    _SetElement((struct DirectUI::Element *)0x428C, v12, v17);
    if ( !*((_BYTE *)this + 213) )
      goto LABEL_13;
    v6 = CItemTile::Create(*((_DWORD *)this + 42), 9, -1, *((_DWORD *)this + 57), *((_DWORD *)this + 45), v5, &v18);
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 212) )
  {
    _SetElement((struct DirectUI::Element *)0x4289, v9, v14);
    _SetElement((struct DirectUI::Element *)0x428A, v11, v16);
    goto LABEL_13;
  }
  _SetElement((struct DirectUI::Element *)0x4287, v9, v14);
  _SetElement((struct DirectUI::Element *)0x4288, v10, v15);
  if ( *((_BYTE *)this + 213) )
  {
    v6 = CItemTile::Create(*((_DWORD *)this + 42), 8, -1, *((_DWORD *)this + 57), *((_DWORD *)this + 45), v5, &v18);
LABEL_11:
    v2 = v6;
    if ( v6 >= 0 )
      v2 = DirectUI::Element::Add(*((DirectUI::Element **)this + 45), v18);
  }
LABEL_13:
  if ( *((_BYTE *)this + 214) )
  {
    v2 = CItemTile::Create(*((_DWORD *)this + 42), 10, -1, *((_DWORD *)this + 57), *((_DWORD *)this + 45), v5, &v18);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*((DirectUI::Element **)this + 45), v18);
  }
  if ( CConflictResolutionDlg::_InitResolveWith((DirectUI::Element **)this) )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 49), &pszSubIdList);
  return v2;
}
