/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 *     ?DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z @ 0x69A8EBB0 (-DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z.c)
 *     ?_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z @ 0x69A901A8 (-_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AAEXABUtagRECT@@@Z @ 0x69A8F00A (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AAEXABUtagRECT@@@Z.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AAEXXZ @ 0x69A8FE5E (-_ComputeFinalSize@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90EE1 (-_GetImageBackgroundRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 */

int __thiscall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this)
{
  int p_pExtentRect; // edi
  HGDIOBJ *v3; // esi
  LONG left; // ecx
  LONG top; // edx
  LONG v6; // eax
  bool v7; // zf
  HWND v8; // eax
  size_t v10; // [esp-4h] [ebp-74h]
  int v11; // [esp-4h] [ebp-74h]
  HBITMAP *v12; // [esp+4h] [ebp-6Ch]
  tagRECT pContentRect; // [esp+10h] [ebp-60h] BYREF
  tagRECT rc; // [esp+20h] [ebp-50h] BYREF
  tagRECT pExtentRect; // [esp+30h] [ebp-40h] BYREF
  tagRECT pRect; // [esp+40h] [ebp-30h] BYREF
  WCHAR pszText[12]; // [esp+54h] [ebp-1Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_DragDropHelper_AddInfoToWindow_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  p_pExtentRect = -2147467259;
  if ( !*((_DWORD *)this + 18) )
    *((_DWORD *)this + 18) = CreateCompatibleDC(*((HDC *)this + 8));
  if ( !*((_DWORD *)this + 28) )
    *((_DWORD *)this + 28) = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
  if ( !*((_DWORD *)this + 18) || !*((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 15) = *((_DWORD *)this + 11);
    *((_DWORD *)this + 16) = *((_DWORD *)this + 12);
LABEL_33:
    p_pExtentRect = 0;
    goto LABEL_34;
  }
  v3 = (HGDIOBJ *)((char *)this + 76);
  if ( *((_DWORD *)this + 19)
    || (*((_DWORD *)this + 21) = *((_DWORD *)this + 9),
        *((_DWORD *)this + 22) = *((_DWORD *)this + 10),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          (LONG *)this + 21,
          *((HDC *)this + 18),
          (void **)this + 20,
          (const struct tagSIZE *)((char *)this + 76),
          (void **)HIDWORD(v10),
          v12),
        v3 = (HGDIOBJ *)((char *)this + 76),
        *((_DWORD *)this + 19)) )
  {
    LODWORD(v10) = 4 * *((_DWORD *)this + 21) * *((_DWORD *)this + 22);
    memset(*((void **)this + 20), 0, v10);
    SelectObject(*((HDC *)this + 18), *v3);
    left = *((_DWORD *)this + 23);
    top = *((_DWORD *)this + 24);
    pContentRect.right = left + *((_DWORD *)this + 9);
    v6 = top + *((_DWORD *)this + 10);
    pContentRect.left = left;
    v7 = *((_DWORD *)this + 29) == 0;
    pContentRect.top = top;
    pContentRect.bottom = v6;
    if ( !v7 )
    {
      memset(&rc, 0, sizeof(rc));
      p_pExtentRect = (int)&pExtentRect;
      if ( CDragDropHelper::_GetImageBackgroundRect(this, &rc) >= 0 )
      {
        OffsetRect(&rc, *((_DWORD *)this + 23), *((_DWORD *)this + 24));
        DrawThemeBackground(*((HTHEME *)this + 28), *((HDC *)this + 18), 7, 0, &rc, 0);
        GetThemeBackgroundContentRect(*((HTHEME *)this + 28), *((HDC *)this + 18), 7, 0, &rc, &pContentRect);
      }
      left = pContentRect.left;
      top = pContentRect.top;
    }
    GdiAlphaBlend(
      *((HDC *)this + 18),
      left,
      top,
      pContentRect.right - left,
      pContentRect.bottom - top,
      *((HDC *)this + 8),
      0,
      0,
      *((_DWORD *)this + 9),
      *((_DWORD *)this + 10),
      (BLENDFUNCTION)33488896);
    *((_DWORD *)this + 15) = pContentRect.left + *((_DWORD *)this + 11) - *((_DWORD *)this + 23);
    *((_DWORD *)this + 16) = pContentRect.top + *((_DWORD *)this + 12) - *((_DWORD *)this + 24);
    if ( *((_DWORD *)this + 29) )
    {
      if ( *((int *)this + 27) > 1 )
      {
        v11 = *((_DWORD *)this + 27);
        pszText[0] = 0;
        StringCchPrintfW((va_list)p_pExtentRect, pszText, 11, L"%d", v11);
        if ( GetThemeTextExtent(*((HTHEME *)this + 28), *((HDC *)this + 18), 8, 0, pszText, -1, 0, 0, &pExtentRect) >= 0 )
        {
          rc.left = pContentRect.left
                  + (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          rc.top = pContentRect.top
                 + (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          memset(&pRect, 0, sizeof(pRect));
          if ( GetThemeBackgroundExtent(*((HTHEME *)this + 28), *((HDC *)this + 18), 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 28), *((HDC *)this + 18), 8, 0, &pRect, 0);
          DrawThemeText(*((HTHEME *)this + 28), *((HDC *)this + 18), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v8 = (HWND)*((_DWORD *)this + 5);
    if ( *((HWND *)this + 3) != v8 && !IsChild(v8, *((HWND *)this + 3))
      || !*((_DWORD *)this + 31)
      || *((_DWORD *)this + 26) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 296) || *((_DWORD *)this + 35) == -1 )
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
      else
        CDragDropHelper::_DrawCustomImageAndDescription(this);
    }
    goto LABEL_33;
  }
LABEL_34:
  *((_DWORD *)this + 297) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_DragDropHelper_AddInfoToWindow_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  return p_pExtentRect;
}
