/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x69CB28A9
 * Callers:
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z @ 0x69BE9C9E (-_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge DUI_GetMouseEventAbsolutePos@<eax>(
        _DWORD *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct tagPOINT *a4,
        struct tagPOINT *a5)
{
  int ElementRootHWND; // ecx
  signed int LastError; // eax
  HWND hWnd; // [esp+10h] [ebp-2Ch] BYREF
  tagRECT Rect; // [esp+14h] [ebp-28h] BYREF
  struct tagRECT v12; // [esp+24h] [ebp-18h] BYREF

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  ElementRootHWND = DUI_GetElementRootHWND((int)a2, (int *)&hWnd);
  if ( ElementRootHWND >= 0 )
  {
    if ( GetWindowRect(hWnd, &Rect) )
    {
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(a2, &v12);
      if ( ElementRootHWND >= 0 )
      {
        *(_DWORD *)a3 = Rect.left + v12.left + *a1;
        *((_DWORD *)a3 + 1) = Rect.top + v12.top + a1[1];
      }
    }
    else
    {
      LastError = GetLastError();
      ElementRootHWND = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return ElementRootHWND;
}
