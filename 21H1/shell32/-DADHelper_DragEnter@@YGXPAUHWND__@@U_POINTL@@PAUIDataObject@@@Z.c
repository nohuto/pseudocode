/*
 * XREFs of ?DADHelper_DragEnter@@YGXPAUHWND__@@U_POINTL@@PAUIDataObject@@@Z @ 0x69CF7132
 * Callers:
 *     ?DragEnter@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CF7210 (-DragEnter@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DAD_DragEnterEx2@16 @ 0x69A91F70 (_DAD_DragEnterEx2@16.c)
 */

void __userpurge DADHelper_DragEnter(
        IDataObject *a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        struct _POINTL a4,
        struct IDataObject *a5)
{
  char *v7; // ecx
  POINT v8; // [esp-Ch] [ebp-2Ch]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  memset(&Rect, 0, sizeof(Rect));
  GetWindowRect(a2, &Rect);
  if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 )
    v7 = (char *)(Rect.right - (_DWORD)a3);
  else
    v7 = (char *)a3 - Rect.left;
  v8.y = a4.x - Rect.top;
  v8.x = (LONG)v7;
  DAD_DragEnterEx2(a2, v8, a1);
}
