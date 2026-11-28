/*
 * XREFs of ?ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B699C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     ?GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69960E80 (-GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindCtx_GetFolderEnumMode@@YG?AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z @ 0x69B48C2D (-BindCtx_GetFolderEnumMode@@YG-AW4FOLDER_ENUM_MODE@@PAUIBindCtx@@@Z.c)
 *     ?BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B684F0 (-BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B68848 (-CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_M.c)
 *     _BindCtx_GetMode@8 @ 0x69B6ADDC (_BindCtx_GetMode@8.c)
 */

int __stdcall COtherUsersFolder::ParseDisplayName(
        COtherUsersFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *pszStr2,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  signed int ItemFromData; // edi
  enum FOLDER_ENUM_MODE FolderEnumMode; // eax
  ITEMIDLIST *v9; // ebx
  void *v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-38h]
  const struct _GUID *v13; // [esp+0h] [ebp-38h]
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+0h] [ebp-38h]
  void **v15; // [esp+4h] [ebp-34h]
  void **v16; // [esp+4h] [ebp-34h]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [esp+4h] [ebp-34h]
  HLOCAL hMem; // [esp+20h] [ebp-18h] BYREF
  PCWSTR v19; // [esp+24h] [ebp-14h] BYREF
  unsigned __int16 **v20; // [esp+28h] [ebp-10h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+30h] [ebp-8h] BYREF

  *a6 = 0;
  if ( a5 )
    *a5 = 0;
  ppv = 0;
  if ( GetObjectFromBindCtx(
         (int)L"UsersFilesDescription",
         (int)a3,
         &_GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
         &ppv,
         v12,
         v15) < 0 )
    GetObjectFromBindCtx((int)L"ObjectWithOwner", (int)a3, &_GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8, &ppv, v13, v16);
  ItemFromData = -2147467263;
  if ( ppv || BindCtx_GetMode(a3) == 4096 || !StrCmpICW(L"$CurrentUser$", pszStr2) )
  {
    v20 = (unsigned __int16 **)(wcslen(pszStr2) + 1);
    ItemFromData = _AllocStringWorker<CTLocalAllocPolicy>(0, (unsigned int)v20, 1, &hMem);
    if ( ItemFromData >= 0 )
    {
      v19 = pszStr2;
      ItemFromData = NextSegment(
                       (char *)hMem,
                       &v19,
                       pszStr2,
                       (const unsigned __int16 **)v20,
                       0,
                       (unsigned int)v13,
                       (int)v16);
      if ( ItemFromData >= 0 )
      {
        FolderEnumMode = BindCtx_GetFolderEnumMode((int)a3, (struct IUnknown *)pszStr2);
        ItemFromData = COtherUsersFolder::CreateItemFromData(
                         (COtherUsersFolder *)((char *)this - 12),
                         (LPCWSTR)hMem,
                         (const unsigned __int16 *)&pv,
                         (struct IObjectWithOwner *)ppv,
                         a3,
                         FolderEnumMode,
                         (struct _ITEMID_CHILD **)&pv);
        if ( ItemFromData >= 0 )
        {
          if ( v19 )
          {
            v9 = (ITEMIDLIST *)pv;
            ItemFromData = COtherUsersFolder::BindToObject(
                             this,
                             (const struct _ITEMIDLIST_RELATIVE *)pv,
                             0,
                             &_GUID_000214e6_0000_0000_c000_000000000046,
                             (void **)&v20);
            if ( ItemFromData >= 0 )
            {
              ItemFromData = (*((int (__thiscall **)(_DWORD, unsigned __int16 **, HWND, struct IBindCtx *, PCWSTR, _DWORD, LPVOID *, unsigned int *))*v20
                              + 3))(
                               *((_DWORD *)*v20 + 3),
                               v20,
                               a2,
                               a3,
                               v19,
                               0,
                               &pv,
                               a7);
              if ( ItemFromData >= 0 )
              {
                ItemFromData = SHILCombine(
                                 (const ITEMIDLIST *)pv,
                                 v9,
                                 (const struct _ITEMIDLIST_ABSOLUTE *)a6,
                                 v14,
                                 v17);
                CoTaskMemFree(pv);
              }
              (*((void (__thiscall **)(_DWORD, unsigned __int16 **))*v20 + 2))(*((_DWORD *)*v20 + 2), v20);
            }
          }
          else
          {
            if ( a7 )
              COtherUsersFolder::GetAttributesOf(this, 1u, (const struct _ITEMID_CHILD *const *)&pv, a7);
            v9 = 0;
            *a6 = (struct _ITEMIDLIST_RELATIVE *)pv;
          }
          CoTaskMemFree(v9);
        }
      }
      LocalFree(hMem);
    }
  }
  v10 = ppv;
  ppv = 0;
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  return ItemFromData;
}
