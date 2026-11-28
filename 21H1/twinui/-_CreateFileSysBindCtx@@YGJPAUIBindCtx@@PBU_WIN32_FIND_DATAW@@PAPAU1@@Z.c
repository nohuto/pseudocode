/*
 * XREFs of ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x10288D6D
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x10286ED4 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x10324216 (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x10325A55 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x103BEA04 (_GenerateUserAssocChangeNotification@4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     BindCtx_SetMode @ 0x102841DE (BindCtx_SetMode.c)
 *     ?CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z @ 0x1028484C (-CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge _CreateFileSysBindCtx@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LPBC *ppbc,
        const struct _WIN32_FIND_DATAW *a4,
        struct IBindCtx **a5)
{
  int v6; // edi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  *ppbc = 0;
  v6 = CreateFileSystemBindData(a2, &v8);
  if ( v6 >= 0 )
  {
    if ( a1 )
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 12))(*(_DWORD *)(*(_DWORD *)v8 + 12), v8, a1);
    v6 = BindCtx_SetMode(ppbc);
    if ( v6 >= 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), IBindCtx_vtbl *, const wchar_t *, int))(*ppbc)->RegisterObjectParam)(
        (*ppbc)->RegisterObjectParam,
        (IBindCtx_vtbl *)*ppbc,
        L"File System Bind Data",
        v8);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
