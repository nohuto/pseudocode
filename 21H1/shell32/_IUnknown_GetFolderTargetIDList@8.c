/*
 * XREFs of _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532
 * Callers:
 *     _GetTargetFromMergedFolder@12 @ 0x69A650C8 (_GetTargetFromMergedFolder@12.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6725D (-_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GU.c)
 *     ?_GetTargetName@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@KPAGI@Z @ 0x69C0A583 (-_GetTargetName@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@KPAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 */

HRESULT __fastcall IUnknown_GetFolderTargetIDList(IUnknown *a1, LPITEMIDLIST *ppidl)
{
  int v3; // edi
  int v4; // ecx
  HRESULT v5; // eax
  unsigned int v8; // [esp+10h] [ebp-428h] BYREF
  WCHAR v9[522]; // [esp+14h] [ebp-424h] BYREF
  int v10; // [esp+428h] [ebp-10h]
  void *v11; // [esp+430h] [ebp-8h] BYREF

  v3 = -2147467262;
  *ppidl = 0;
  if ( a1 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
           a1->QueryInterface,
           a1,
           &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
           &v11) < 0 )
      return SHGetIDListFromObject(a1, ppidl);
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 28))(
           *(_DWORD *)(*(_DWORD *)v11 + 28),
           v11,
           &v8) >= 0 )
    {
      if ( v8 )
      {
        *ppidl = (LPITEMIDLIST)v8;
        v3 = 0;
      }
      else
      {
        if ( v10 >= 0 && (v10 & 0x4000) != 0 )
          v5 = SHGetFolderLocation(0, v10 & 0xFFFF00FF, 0, 0, ppidl);
        else
          v5 = SHSimpleIDListFromAttributesAndFlags(v9, v4, ppidl);
        v3 = v5;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    if ( v3 < 0 )
      return SHGetIDListFromObject(a1, ppidl);
  }
  return v3;
}
