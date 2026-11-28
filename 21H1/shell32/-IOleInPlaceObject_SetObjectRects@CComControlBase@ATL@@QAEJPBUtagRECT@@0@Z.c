/*
 * XREFs of ?IOleInPlaceObject_SetObjectRects@CComControlBase@ATL@@QAEJPBUtagRECT@@0@Z @ 0x69C80279
 * Callers:
 *     ?SetObjectRects@CShellFolderViewOC@@UAGJPBUtagRECT@@0@Z @ 0x69C820D0 (-SetObjectRects@CShellFolderViewOC@@UAGJPBUtagRECT@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ATL::CComControlBase::IOleInPlaceObject_SetObjectRects(
        ATL::CComControlBase *this,
        RECT *lprcSrc1,
        const struct tagRECT *lprcSrc2)
{
  _DWORD *v3; // eax
  HRGN v4; // esi
  tagRECT rcDst; // [esp+8h] [ebp-14h] BYREF

  if ( !lprcSrc1 || !lprcSrc2 )
    return -2147467261;
  v3 = (_DWORD *)*((_DWORD *)this + 15);
  *(RECT *)((char *)this + 44) = *lprcSrc1;
  if ( *v3 )
  {
    v4 = 0;
    if ( IntersectRect(&rcDst, lprcSrc1, lprcSrc2) )
    {
      if ( !EqualRect(&rcDst, lprcSrc1) )
      {
        OffsetRect(&rcDst, -lprcSrc1->left, -lprcSrc1->top);
        v4 = CreateRectRgnIndirect(&rcDst);
      }
    }
    SetWindowRgn(**((HWND **)this + 15), v4, 1);
    SetWindowPos(
      **((HWND **)this + 15),
      0,
      lprcSrc1->left,
      lprcSrc1->top,
      lprcSrc1->right - lprcSrc1->left,
      lprcSrc1->bottom - lprcSrc1->top,
      0x14u);
  }
  return 0;
}
