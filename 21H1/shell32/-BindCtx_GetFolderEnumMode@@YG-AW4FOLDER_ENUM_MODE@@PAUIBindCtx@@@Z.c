/*
 * XREFs of ?BindCtx_GetFolderEnumMode@@YG?AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z @ 0x69B48C2D
 * Callers:
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B699C0 (-ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z @ 0x69B4A099 (-IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z.c)
 */

int __usercall BindCtx_GetFolderEnumMode@<eax>(int a1@<ecx>, struct IUnknown *a2@<esi>)
{
  void *v3; // [esp+0h] [ebp-Ch] BYREF
  int v4; // [esp+4h] [ebp-8h]

  v4 = 0;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, int, const wchar_t *, void **))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         L"Folder Enum Mode",
         &v3) >= 0 )
  {
    IUnknown_GetFolderEnumMode(a2, (enum FOLDER_ENUM_MODE *)v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
