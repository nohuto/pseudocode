/*
 * XREFs of _IsNavPaneVisible@4 @ 0x69CB3C5C
 * Callers:
 *     _IsFolderTreeVisible@4 @ 0x69CB3BAA (_IsFolderTreeVisible@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsNavPaneAvailable@4 @ 0x69CB3C19 (_IsNavPaneAvailable@4.c)
 */

BOOL __thiscall IsNavPaneVisible(IUnknown *punk)
{
  BOOL result; // eax
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF
  BOOL value; // [esp+8h] [ebp-4h] BYREF

  result = IsNavPaneAvailable((struct _GUID *)punk);
  value = result;
  if ( result )
  {
    if ( IUnknown_QueryService(
           punk,
           &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &value) < 0 )
        value = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    return value;
  }
  return result;
}
