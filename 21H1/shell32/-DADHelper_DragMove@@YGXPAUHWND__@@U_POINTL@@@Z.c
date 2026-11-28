/*
 * XREFs of ?DADHelper_DragMove@@YGXPAUHWND__@@U_POINTL@@@Z @ 0x69CF71A9
 * Callers:
 *     ?DragOver@CDelegateDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69CF72D0 (-DragOver@CDelegateDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DAD_DragMove@8 @ 0x69A92040 (_DAD_DragMove@8.c)
 */

void __userpurge DADHelper_DragMove(HWND a1@<ecx>, HWND a2, struct _POINTL a3)
{
  char *v4; // ecx
  POINT v5; // [esp-8h] [ebp-28h]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  memset(&Rect, 0, sizeof(Rect));
  GetWindowRect(a1, &Rect);
  if ( (GetWindowLongW(a1, -20) & 0x400000) != 0 )
    v4 = (char *)(Rect.right - (_DWORD)a2);
  else
    v4 = (char *)a2 - Rect.left;
  v5.y = a3.x - Rect.top;
  v5.x = (LONG)v4;
  DAD_DragMove(v5);
}
