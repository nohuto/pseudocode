/*
 * XREFs of ?GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C40061
 * Callers:
 *     ?GetDisplayNameOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B49390 (-GetDisplayNameOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z @ 0x69C41040 (-_GetDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z.c)
 */

HRESULT __userpurge CLibrariesFolderBase::GetDisplayNameOf@<eax>(
        struct IShellFolder *a1@<edx>,
        CLibrariesFolderBase *a2@<ecx>,
        CLibrariesFolderBase *this,
        LPWSTR *a4,
        unsigned int a5,
        struct _STRRET *a6)
{
  HRESULT DisplayName; // edi
  LPVOID pv; // [esp+14h] [ebp-214h] BYREF
  struct IShellFolder *v11; // [esp+18h] [ebp-210h] BYREF
  WCHAR psz[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v11 = a1;
  if ( IsSelf(1, &v11)
    || ((unsigned __int16)this & 0x4000) == 0 && this != (CLibrariesFolderBase *)0x8000
    || !(*(int (__thiscall **)(CLibrariesFolderBase *, _DWORD, struct IShellFolder *))(*(_DWORD *)a2 + 84))(a2, 0, a1) )
  {
    return (*(int (__thiscall **)(CLibrariesFolderBase *, struct IShellFolder *, CLibrariesFolderBase *, LPWSTR *))(*(_DWORD *)a2 + 64))(
             a2,
             a1,
             this,
             a4);
  }
  DisplayName = (*(int (__thiscall **)(CLibrariesFolderBase *, struct IShellFolder *, GUID *, struct IShellFolder **, LPVOID *))(*(_DWORD *)a2 + 48))(
                  a2,
                  a1,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  &v11,
                  &pv);
  if ( DisplayName >= 0 )
  {
    DisplayName = CLibrariesFolderBase::_GetDisplayName(
                    a2,
                    v11,
                    (const struct _ITEMID_CHILD *)pv,
                    (unsigned int)this,
                    psz,
                    260);
    if ( DisplayName >= 0 )
    {
      *a4 = 0;
      DisplayName = SHStrDupW(psz, a4 + 1);
    }
    CoTaskMemFree(pv);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v11->lpVtbl->Release)(
      v11->lpVtbl->Release,
      v11);
  }
  return DisplayName;
}
