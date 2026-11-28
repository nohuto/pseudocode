/*
 * XREFs of ?_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BB6033
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB5020 (-InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BB52C0 (-QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetSelectionFromSite@8 @ 0x698B13BB (_GetSelectionFromSite@8.c)
 */

HRESULT __thiscall CFolderMenu::_GetSelection(CFolderMenu *this, struct IShellItemArray **a2)
{
  _DWORD ***v3; // esi
  _DWORD **v4; // edx

  v3 = (_DWORD ***)((char *)this + 40);
  v4 = (_DWORD **)*((_DWORD *)this + 10);
  if ( v4 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItemArray **))**v4)(
             **v4,
             v4,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
  STORAGE_SHCreateShellItemArrayFromDataObject(
    *((IDataObject **)this + 9),
    &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
    (void **)this + 10);
  v4 = *v3;
  if ( *v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItemArray **))**v4)(
             **v4,
             v4,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
  else
    return GetSelectionFromSite(*((IUnknown **)this + 1), a2);
}
