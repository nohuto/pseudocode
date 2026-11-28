/*
 * XREFs of _AddCbxItemToComboBoxCallback@16 @ 0x69CB2B7F
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z @ 0x69BFEF70 (-_PopulateBurnerDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z.c)
 *     ?_PopulateLocalDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z @ 0x69BFF020 (-_PopulateLocalDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AddCbxItemToComboBox@12 @ 0x69CB2B09 (_AddCbxItemToComboBox@12.c)
 */

int __fastcall AddCbxItemToComboBoxCallback(
        HWND hWnd,
        _DWORD *a2,
        int (__thiscall *a3)(_DWORD, int, _DWORD *, int),
        int a4)
{
  int v7; // eax
  int v8; // ebx
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = -1;
  if ( a3 && a3(a3, 1, a2, a4) == -2147467260 )
    return -2147467260;
  v7 = AddCbxItemToComboBox(hWnd, a2, &v9);
  v8 = v7;
  if ( a3 )
  {
    if ( !v7 )
    {
      a2[1] = v9;
      a3(a3, 2, a2, a4);
    }
  }
  return v8;
}
