/*
 * XREFs of ?GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69A3EDF0
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 *     ?OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A42810 (-OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 */

BOOL __stdcall CDefView::GetGroupBy(CDefView *this, struct _tagpropertykey *a2, int *a3)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, int *))(**((_DWORD **)this + 210) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 210) + 12),
    *((_DWORD *)this + 210),
    a2,
    a3);
  return operator==(a2, &PKEY_Null) != 0;
}
