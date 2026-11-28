/*
 * XREFs of ?_BindUntilInterfaceAndConvNeeded@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AB1191
 * Callers:
 *     ?_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z @ 0x69AB15A2 (-_ConvertMultiToNavigationItem@@YGJPAUIShellItem@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _BindUntilInterfaceAndConvNeeded@<eax>(
        unsigned __int16 *a1@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        enum FOLDER_ENUM_MODE a3,
        struct _ITEMIDLIST_RELATIVE **ppv,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // esi
  int v8; // edi
  char v9; // al
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE **v12; // [esp+14h] [ebp-1Ch]
  char v13; // [esp+1Bh] [ebp-15h]
  IUnknown *punk; // [esp+1Ch] [ebp-14h] BYREF
  void *v15; // [esp+20h] [ebp-10h] BYREF
  IShellFolder *psf; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v17; // [esp+28h] [ebp-8h] BYREF

  v6 = (void **)ppv;
  *(_DWORD *)a2 = 0;
  v12 = ppv;
  *ppv = 0;
  psf = 0;
  v8 = STORAGE_SHGetDesktopFolderWorker(&psf);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v13 = 0;
    do
    {
      if ( !a1 || !*a1 )
        break;
      if ( v9 )
        goto LABEL_22;
      v8 = SHILCloneFirst(a1, (int *)&pidl);
      if ( v8 < 0 )
        goto LABEL_26;
      if ( SHBindToObject(psf, pidl, 0, &_GUID_51737562_4f12_4b7a_a3a0_6e9efe465e1e, v6) >= 0 )
      {
        v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))*v6)(
               **(_DWORD **)*v6,
               *v6,
               &_GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
               &v15);
        if ( v8 < 0
          || ((*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 16))(
                *(_DWORD *)(*(_DWORD *)v15 + 16),
                v15,
                &v17) < 0
           || v17 == 1
            ? (v13 = 0)
            : (v13 = 1),
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15),
              !v13) )
        {
          (*(void (__thiscall **)(_DWORD, struct _ITEMIDLIST_RELATIVE *))(*(_DWORD *)*v12 + 8))(
            *(_DWORD *)(*(_DWORD *)*v12 + 8),
            *v12);
          *v12 = 0;
        }
      }
      a1 = (unsigned __int16 *)((char *)a1 + *a1);
      if ( !v13 )
      {
        if ( a1 )
        {
          if ( *a1 )
          {
            v8 = SHBindToObject(psf, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
            if ( v8 >= 0 )
            {
              IUnknown_Set((IUnknown **)&psf, punk);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                punk->Release,
                punk);
            }
          }
        }
      }
      CoTaskMemFree((LPVOID)pidl);
      v9 = v13;
      v6 = (void **)v12;
    }
    while ( v8 >= 0 );
    if ( v9 )
    {
LABEL_22:
      v8 = SHILClone(a2, a1, (int)v6);
      if ( v8 < 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*v6 + 8))(*(_DWORD *)(*(_DWORD *)*v6 + 8), *v6);
        *v12 = 0;
      }
      goto LABEL_26;
    }
    if ( v8 >= 0 )
      v8 = -2147467262;
LABEL_26:
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->Release)(
      psf->lpVtbl->Release,
      psf);
  }
  return v8;
}
