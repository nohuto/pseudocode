/*
 * XREFs of ?_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z @ 0x69B80C89
 * Callers:
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsDriveItem@@YGHPAUIShellItem@@@Z @ 0x69B805CB (-_IsDriveItem@@YGHPAUIShellItem@@@Z.c)
 */

char __thiscall _ShouldAddFilesystemPages(IDataObject *this)
{
  char v1; // bl
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v4[4]; // [esp+10h] [ebp-8h] BYREF

  v1 = 0;
  if ( SHGetItemFromDataObject(this, DOGIF_DEFAULT, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (!(*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppv + 24))(
             *(_DWORD *)(*(_DWORD *)ppv + 24),
             ppv,
             0x40000000,
             v4)
       || IShellItem_ArePlaceholderFlagsClear((int)ppv, 2))
      && !_IsDriveItem(ppv) )
    {
      v1 = 1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v1;
}
