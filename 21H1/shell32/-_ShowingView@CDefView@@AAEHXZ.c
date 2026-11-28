/*
 * XREFs of ?_ShowingView@CDefView@@AAEHXZ @ 0x69A51DC1
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51798 (-_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CDefView::_ShowingView(IUnknown **this)
{
  BOOL v1; // ebx
  BOOL v2; // eax
  BOOL value; // [esp+4h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v1 = 1;
  if ( IUnknown_QueryService(this[19], &IID_IFrameManager, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) >= 0 && value;
    v1 = !v2;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}
