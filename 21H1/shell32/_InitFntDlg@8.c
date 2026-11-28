/*
 * XREFs of _InitFntDlg@8 @ 0x69A1547F
 * Callers:
 *     _DlgFntProc@16 @ 0x69A14CF0 (_DlgFntProc@16.c)
 * Callees:
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 *     _PreviewInit@8 @ 0x69A15927 (_PreviewInit@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall InitFntDlg(HWND hDlg, int a2)
{
  HANDLE v4; // ebx
  __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  HWND DlgItem; // eax
  HWND v10; // eax
  INT_PTR v11; // [esp-4h] [ebp-10h]

  v4 = *(HANDLE *)a2;
  if ( !PifMgr_GetProperties(*(HANDLE *)a2, (PCSTR)8, (void *)(a2 + 8), 78, 0)
    || !PifMgr_GetProperties(v4, (PCSTR)9, (void *)(a2 + 86), 38, 0) )
  {
    return Warning(hDlg, v4, 9814, 48);
  }
  v5 = *(_WORD *)(a2 + 106);
  *(_DWORD *)(a2 + 128) = 0;
  if ( v5 == 3 || (*(_BYTE *)(a2 + 104) & 2) != 0 )
    *(_DWORD *)(a2 + 128) = 1;
  if ( v5 == 3 )
  {
    *(_DWORD *)(a2 + 132) = *(unsigned __int16 *)(a2 + 112);
    v6 = *(_WORD *)(a2 + 114);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a2 + 116);
    if ( !(_WORD)v7 )
      v7 = -1;
    *(_DWORD *)(a2 + 132) = v7;
    v6 = *(_WORD *)(a2 + 118);
  }
  *(_DWORD *)(a2 + 136) = v6;
  CheckDlgButton(hDlg, ((*(unsigned __int16 *)(a2 + 8) >> 2) & 3) + 14475, 1u);
  DlgItem = GetDlgItem(hDlg, 14474);
  if ( CreateFontList(DlgItem, a2 + 8) == -1 )
  {
    Warning(hDlg, v4, 9868, 48);
    LODWORD(v11) = -1;
    return EndDialog(hDlg, v11);
  }
  else
  {
    PreviewInit(hDlg);
    v10 = GetDlgItem(hDlg, 14474);
    return PreviewUpdate(v10);
  }
}
