/*
 * XREFs of _PreviewUpdate@8 @ 0x69A15A7E
 * Callers:
 *     _DlgFntProc@16 @ 0x69A14CF0 (_DlgFntProc@16.c)
 *     _InitFntDlg@8 @ 0x69A1547F (_InitFntDlg@8.c)
 * Callees:
 *     _CreateFontFromBpfdi@8 @ 0x69A14AE6 (_CreateFontFromBpfdi@8.c)
 *     _GetFont@12 @ 0x69A15369 (_GetFont@12.c)
 *     _SetFont@8 @ 0x69A15B6D (_SetFont@8.c)
 */

unsigned int __fastcall PreviewUpdate(HWND hWnd, int a2)
{
  unsigned int result; // eax
  int *v5; // edi
  HWND Parent; // esi
  HWND DlgItem; // eax
  HWND v8; // eax

  if ( *(_DWORD *)(a2 + 124) )
  {
    DeleteObject(*(HGDIOBJ *)(a2 + 124));
    *(_DWORD *)(a2 + 124) = 0;
  }
  result = GetFont(hWnd, (_WORD *)a2);
  v5 = (int *)result;
  if ( result < 0xFFFFFFFD )
  {
    *(_DWORD *)(a2 + 4) = result;
    SetFont(a2 + 8, result);
    *(_DWORD *)(a2 + 124) = CreateFontFromBpfdi(v5, a2);
    Parent = GetParent(hWnd);
    DlgItem = GetDlgItem(Parent, 14481);
    InvalidateRect(DlgItem, 0, 1);
    v8 = GetDlgItem(Parent, 14482);
    return InvalidateRect(v8, 0, 1);
  }
  return result;
}
