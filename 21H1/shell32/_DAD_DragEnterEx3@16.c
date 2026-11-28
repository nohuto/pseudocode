/*
 * XREFs of _DAD_DragEnterEx3@16 @ 0x69A91FA3
 * Callers:
 *     ?DragEnter@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AA2DA0 (-DragEnter@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DAD_DragEnterEx2@16 @ 0x69A91F70 (_DAD_DragEnterEx2@16.c)
 */

BOOL __fastcall DAD_DragEnterEx3(HWND hwndTarget, IDataObject *pdtObject, int a3, int a4)
{
  LONG v6; // ecx
  POINT v8; // [esp-Ch] [ebp-28h]
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    v6 = Rect.right - a3;
  else
    v6 = a3 - Rect.left;
  v8.y = a4 - Rect.top;
  v8.x = v6;
  return DAD_DragEnterEx2(hwndTarget, v8, pdtObject);
}
