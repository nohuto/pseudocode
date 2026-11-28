/*
 * XREFs of ?Initialize@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C47F70
 * Callers:
 *     ?InitializeEx@CHomeGroupUserGroupedFolder@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69C47FB0 (-InitializeEx@CHomeGroupUserGroupedFolder@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

HRESULT __stdcall CHomeGroupUserGroupedFolder::Initialize(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT result; // eax

  CoTaskMemFree(*((LPVOID *)this + 13));
  result = SHILClone((_DWORD *)this + 13, (unsigned __int16 *)a2, (int)this);
  if ( result >= 0 )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
    return SHCreateItemFromIDList(
             *((LPCITEMIDLIST *)this + 13),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)this + 14);
  }
  return result;
}
