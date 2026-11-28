/*
 * XREFs of ?DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z @ 0x69A8EBB0
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 *     ?DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z @ 0x69A8ED45 (-DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 *     ?_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z @ 0x69A8FD36 (-_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AAEXXZ @ 0x69A90994 (-_ExtractContinualData@CDragDropHelper@@AAEXXZ.c)
 */

int __stdcall CDragDropHelper::DragOver(CDragDropHelper *this, struct tagPOINT *a2, unsigned int a3)
{
  HWND v4; // ecx
  HDC DC; // ebx
  LONG x; // ecx
  LONG v7; // eax
  LONG v8; // ecx
  bool v9; // cc
  HDC v10; // eax
  int v11; // ecx
  void (__cdecl *v12)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-30h]
  tagPOINT Point; // [esp+Ch] [ebp-24h] BYREF
  tagPOINT v14; // [esp+14h] [ebp-1Ch] BYREF
  POINT pptSrc; // [esp+1Ch] [ebp-14h] BYREF
  POINT pptDst; // [esp+24h] [ebp-Ch] BYREF

  if ( !a2 )
    return -2147024809;
  if ( *((_DWORD *)this + 2) )
  {
    Point = *a2;
    ScreenToClient(*((HWND *)this + 2), &Point);
    CDragDropHelper::_AutoScroll((CDragDropHelper *)((char *)this - 4), v4, &Point);
    if ( *(_QWORD *)((char *)this + 8 * *((_DWORD *)this + 298) + 1204) != Point )
      SetTimer(*((HWND *)this + 5), 1uLL, 0, v12);
  }
  if ( *((_DWORD *)this + 5) )
  {
    SetWindowPos(*((HWND *)this + 5), 0, 0, 0, 0, 0, 0x57u);
    DC = GetDC(*((HWND *)this + 5));
    if ( DC )
    {
      x = a2->x;
      Point.x = 0;
      pptSrc.x = 0;
      pptSrc.y = 0;
      v14.y = a2->y;
      HIWORD(Point.x) = 511;
      v14.x = x;
      GetCursorPos(&v14);
      v7 = v14.x - *((_DWORD *)this + 14) - *((_DWORD *)this + 22);
      v8 = v14.y - *((_DWORD *)this + 15) - *((_DWORD *)this + 23);
      v9 = *((_DWORD *)this + 22) <= 0;
      pptDst.x = v7;
      pptDst.y = v8;
      if ( !v9 || *((int *)this + 23) > 0 )
      {
        SetWindowPos(*((HWND *)this + 5), 0, v7, v8, 0, 0, 0x1Du);
        CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 4));
      }
      if ( *((_DWORD *)this + 18) )
        v10 = (HDC)*((_DWORD *)this + 17);
      else
        v10 = (HDC)*((_DWORD *)this + 7);
      UpdateLayeredWindow(
        *((HWND *)this + 5),
        DC,
        &pptDst,
        (SIZE *)this + 10,
        v10,
        &pptSrc,
        *((_DWORD *)this + 13),
        (BLENDFUNCTION *)&Point,
        2u);
      ReleaseDC(*((HWND *)this + 5), DC);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(
          v11,
          (const EVENT_DESCRIPTOR *)Shell32_DragDropHelper_UpdateLayeredWindow,
          *((_DWORD *)this + 29));
    }
  }
  CDragDropHelper::_ExtractContinualData((CDragDropHelper *)((char *)this - 4));
  return 0;
}
