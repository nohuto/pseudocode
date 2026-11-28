/*
 * XREFs of ?RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z @ 0x69B4A902
 * Callers:
 *     ?_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z @ 0x69B4C28B (-_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     BindCtx_RegisterObjectParam_4 @ 0x69B48C93 (BindCtx_RegisterObjectParam_4.c)
 */

HRESULT __userpurge RelocateFolder@<eax>(
        IUnknown *a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        IBindCtx *a3,
        struct IShellItem *a4,
        struct IBindCtx *a5)
{
  _DWORD *v6; // eax
  HRESULT v7; // edi
  int v8; // eax
  size_t v10; // [esp-4h] [ebp-44Ch]
  LPVOID pv; // [esp+10h] [ebp-438h] BYREF
  __int16 v12; // [esp+14h] [ebp-434h]
  __int16 v13; // [esp+21Ch] [ebp-22Ch]
  int v14; // [esp+424h] [ebp-24h]
  int v15; // [esp+428h] [ebp-20h]
  void *v16; // [esp+42Ch] [ebp-1Ch] BYREF
  void *v17; // [esp+430h] [ebp-18h] BYREF
  LPBC ppbc; // [esp+434h] [ebp-14h] BYREF
  void *v19; // [esp+438h] [ebp-10h] BYREF
  void *v20; // [esp+43Ch] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+440h] [ebp-8h] BYREF

  v6 = *(_DWORD **)&a2->mkid.cb;
  ppidl = a2;
  v7 = 0;
  if ( ((int (__thiscall *)(_DWORD, ITEMIDLIST *, GUID *, void **))*v6)(
         *v6,
         a2,
         &_GUID_cd9617e6_e67f_4f7b_8b64_11b05f507868,
         &v19) < 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, LPITEMIDLIST, GUID *, void **))&ppidl->mkid.cb)(
           **(_DWORD **)&ppidl->mkid.cb,
           ppidl,
           &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
           &v20) < 0 )
      return v7;
    LODWORD(v10) = 1052;
    memset(&pv, 0, v10);
    if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v20 + 28))(
           *(_DWORD *)(*(_DWORD *)v20 + 28),
           v20,
           &pv) < 0 )
    {
      v8 = -1;
      v14 = -1;
      v15 = -1;
    }
    else
    {
      v8 = v15;
      if ( v15 != -1 && (v15 & 0x4000) != 0 )
      {
        Pidl_Set((volatile __int32 *)&pv, 0);
        v12 = 0;
        v13 = 0;
        v8 = v15;
      }
    }
    if ( !pv && (v8 == -1 || (v8 & 0x4000) == 0) )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST *))(*(_DWORD *)v20 + 20))(
             *(_DWORD *)(*(_DWORD *)v20 + 20),
             v20,
             &ppidl);
      if ( v7 < 0 )
      {
LABEL_23:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
        return v7;
      }
      pv = ppidl;
    }
    v7 = SHGetIDListFromObject(a1, &ppidl);
    if ( v7 >= 0 )
    {
      v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
             a1->QueryInterface,
             a1,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v16);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **, _DWORD))(*(_DWORD *)v16 + 16))(
               *(_DWORD *)(*(_DWORD *)v16 + 16),
               v16,
               0,
               &v17,
               0);
        if ( v7 >= 0 )
        {
          v7 = BindCtx_RegisterObjectParam_4(a3, (int)v17, &ppbc);
          if ( v7 >= 0 )
          {
            v7 = (*(int (__thiscall **)(_DWORD, void *, LPBC, LPITEMIDLIST, LPVOID *))(*(_DWORD *)v20 + 24))(
                   *(_DWORD *)(*(_DWORD *)v20 + 24),
                   v20,
                   ppbc,
                   ppidl,
                   &pv);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
      CoTaskMemFree(ppidl);
    }
    CoTaskMemFree(pv);
    goto LABEL_23;
  }
  v7 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *))(*(_DWORD *)v19 + 12))(
         *(_DWORD *)(*(_DWORD *)v19 + 12),
         v19,
         a1);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  return v7;
}
