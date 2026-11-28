/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x103CCC57
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6C48 (-_OnPointerDown@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8A10 (-_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8AC0 (-_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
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
  HWND hWnd; // [esp+Ch] [ebp-28h] BYREF
  tagRECT Rect; // [esp+10h] [ebp-24h] BYREF
  struct tagRECT v12; // [esp+20h] [ebp-14h] BYREF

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
