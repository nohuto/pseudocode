/*
 * XREFs of ?CompareIDListCallback@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0J@Z @ 0x69A54ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x69A54E54 (BindCtx_CreateWithObjectParam_2.c)
 */

int __stdcall CompareIDListCallback(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  int v3; // ebx
  int v4; // ecx
  void *v5; // edi
  int v6; // ecx
  void *ppv; // [esp+Ch] [ebp-18h] BYREF
  void *v9; // [esp+10h] [ebp-14h] BYREF
  void *v10; // [esp+14h] [ebp-10h] BYREF
  void *v11; // [esp+18h] [ebp-Ch] BYREF
  _BYTE v12[4]; // [esp+1Ch] [ebp-8h] BYREF

  v3 = -1;
  if ( SHCreateItemFromIDList(p1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(p2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
    {
      if ( BindCtx_CreateWithObjectParam_2((LPBC *)&v11) >= 0 )
      {
        v5 = v11;
        if ( GetRelatedItem<IIdentityName>(
               (_DWORD **)ppv,
               (unsigned int)v11,
               v4,
               (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v10) >= 0 )
        {
          if ( GetRelatedItem<IIdentityName>(
                 (_DWORD **)v9,
                 (unsigned int)v5,
                 v6,
                 (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v11) >= 0 )
          {
            v3 = -((*(int (__thiscall **)(_DWORD, void *, void *, int, _BYTE *))(*(_DWORD *)v10 + 28))(
                     *(_DWORD *)(*(_DWORD *)v10 + 28),
                     v10,
                     v11,
                     0x10000000,
                     v12) != 0);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
