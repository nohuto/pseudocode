/*
 * XREFs of _IsFolderTreeVisible@4 @ 0x69CB3BAA
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsNavPaneVisible@4 @ 0x69CB3C5C (_IsNavPaneVisible@4.c)
 */

int __thiscall IsFolderTreeVisible(IUnknown *punk)
{
  int v2; // ebx
  BOOL v3; // eax
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF
  BOOL value; // [esp+Ch] [ebp-4h] BYREF

  v2 = IsNavPaneVisible(punk);
  if ( v2
    && IUnknown_QueryService(
         punk,
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &value) >= 0 )
    {
      v3 = value;
    }
    else
    {
      v3 = 0;
      value = 0;
    }
    v2 = !v3;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
