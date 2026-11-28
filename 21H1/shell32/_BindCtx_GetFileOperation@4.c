/*
 * XREFs of _BindCtx_GetFileOperation@4 @ 0x69C41FDB
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z @ 0x69B4A099 (-IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z.c)
 */

int __thiscall BindCtx_GetFileOperation(void *this)
{
  void *v2; // [esp+0h] [ebp-Ch] BYREF
  int v3; // [esp+4h] [ebp-8h] BYREF

  v3 = 1;
  if ( this
    && (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, void **))(*(_DWORD *)this + 40))(
         *(_DWORD *)(*(_DWORD *)this + 40),
         this,
         L"File Operation",
         &v2) >= 0 )
  {
    IUnknown_GetFolderEnumMode((_DWORD **)v2, &v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}
