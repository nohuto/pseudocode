/*
 * XREFs of ?_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB15A2
 * Callers:
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_BindUntilInterfaceAndConvNeeded@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AB1191 (-_BindUntilInterfaceAndConvNeeded@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMIDL.c)
 */

HRESULT __userpurge _ConvertMultiToNavigationItem@<eax>(
        ITEMIDLIST *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v6; // edi
  LPITEMIDLIST v7; // ebx
  enum FOLDER_ENUM_MODE v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-24h]
  void **v11; // [esp+4h] [ebp-20h]
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  struct _ITEMIDLIST_RELATIVE *v13; // [esp+14h] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-8h] BYREF

  ppidl = a1;
  *a4 = 0;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a2)(
         **a2,
         a2,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  if ( v6 >= 0 )
  {
    v7 = ppidl;
    do
    {
      v6 = SHGetIDListFromObject(punk, &ppidl);
      if ( v6 < 0 )
        break;
      v6 = _BindUntilInterfaceAndConvNeeded(
             &ppidl->mkid.cb,
             (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
             v8,
             &v13,
             v10,
             v11);
      if ( v6 >= 0 )
      {
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        v6 = (*(int (__thiscall **)(_DWORD, struct _ITEMIDLIST_RELATIVE *, LPVOID, LPITEMIDLIST, GUID *, IUnknown **))(*(_DWORD *)v13 + 12))(
               *(_DWORD *)(*(_DWORD *)v13 + 12),
               v13,
               pv,
               v7,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk);
        CoTaskMemFree(pv);
        (*(void (__thiscall **)(_DWORD, struct _ITEMIDLIST_RELATIVE *))(*(_DWORD *)v13 + 8))(
          *(_DWORD *)(*(_DWORD *)v13 + 8),
          v13);
      }
      CoTaskMemFree(ppidl);
    }
    while ( v6 >= 0 );
    if ( v6 == -2147467262 )
      v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, _DWORD *))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&punk);
  }
  return v6;
}
