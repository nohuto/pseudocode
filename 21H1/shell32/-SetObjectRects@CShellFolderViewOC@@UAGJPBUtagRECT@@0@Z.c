/*
 * XREFs of ?SetObjectRects@CShellFolderViewOC@@UAGJPBUtagRECT@@0@Z @ 0x69C820D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_SetObjectRects@CComControlBase@ATL@@QAEJPBUtagRECT@@0@Z @ 0x69C80279 (-IOleInPlaceObject_SetObjectRects@CComControlBase@ATL@@QAEJPBUtagRECT@@0@Z.c)
 */

int __stdcall CShellFolderViewOC::SetObjectRects(CShellFolderViewOC *this, RECT *lprcSrc1, const struct tagRECT *a3)
{
  return ATL::CComControlBase::IOleInPlaceObject_SetObjectRects(
           (CShellFolderViewOC *)((char *)this - 124),
           lprcSrc1,
           a3);
}
