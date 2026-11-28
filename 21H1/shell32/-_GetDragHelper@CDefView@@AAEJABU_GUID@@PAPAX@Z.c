/*
 * XREFs of ?_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4C2D5
 * Callers:
 *     ?QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929EF0 (-QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3D737 (-DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CDefView::_GetDragHelper(CDefView *this, const struct _GUID *a2, void **a3)
{
  _DWORD *v3; // esi
  HRESULT result; // eax

  v3 = (_DWORD *)((char *)this + 588);
  if ( *((_DWORD *)this + 147) )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  result = CoCreateInstance(
             &CLSID_DragDropHelper,
             0,
             3u,
             &_GUID_4657278b_411b_11d2_839a_00c04fd918d0,
             (LPVOID *)this + 147);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  return result;
}
