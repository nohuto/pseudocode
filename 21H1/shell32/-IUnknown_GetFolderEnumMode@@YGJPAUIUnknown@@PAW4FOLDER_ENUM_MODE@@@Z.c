/*
 * XREFs of ?IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z @ 0x69B4A099
 * Callers:
 *     ?BindCtx_GetFolderEnumMode@@YG?AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z @ 0x69B48C2D (-BindCtx_GetFolderEnumMode@@YG-AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z.c)
 *     _BindCtx_GetFileOperation@4 @ 0x69C41FDB (_BindCtx_GetFileOperation@4.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_GetFolderEnumMode(_DWORD **a1, _DWORD *a2)
{
  int v3; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147467259;
  *a2 = 0;
  if ( a1 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v3;
}
