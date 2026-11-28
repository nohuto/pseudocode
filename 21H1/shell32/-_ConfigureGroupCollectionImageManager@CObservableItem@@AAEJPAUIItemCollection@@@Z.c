/*
 * XREFs of ?_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z @ 0x69BCC192
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC (-_TryRealizeItemsGroup@CObservableItem@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIObjectProvider@@@?$ComPtr@UIFSFolderPriv@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5290 (--$As@UIObjectProvider@@@-$ComPtr@UIFSFolderPriv@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIO.c)
 */

int __thiscall CObservableItem::_ConfigureGroupCollectionImageManager(
        CObservableItem *this,
        struct IItemCollection *a2)
{
  void *v2; // ebx
  int (__thiscall ***v3)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // edi
  int v5; // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int *, GUID *, void **); // edi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, int *, GUID *, void **); // edi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, int *, GUID *, void **); // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, int *, GUID *, void **); // edi
  int *v15; // [esp+0h] [ebp-40h]
  int *v16; // [esp+4h] [ebp-3Ch]
  int v17; // [esp+10h] [ebp-30h] BYREF
  CObservableItem *v18; // [esp+14h] [ebp-2Ch]
  unsigned int v19; // [esp+18h] [ebp-28h] BYREF
  void *v20; // [esp+1Ch] [ebp-24h] BYREF
  void *v21; // [esp+20h] [ebp-20h] BYREF
  void *v22; // [esp+24h] [ebp-1Ch] BYREF
  void *v23; // [esp+28h] [ebp-18h] BYREF
  void *v24[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v25; // [esp+3Ch] [ebp-4h]

  v18 = this;
  v21 = 0;
  v25 = 0;
  v2 = 0;
  v3 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 19);
  v19 = 0;
  v4 = **v3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  v5 = v4(v4, v3, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v21);
  if ( v5 >= 0 )
  {
    v24[0] = 0;
    LOBYTE(v25) = 1;
    v6 = v21;
    v7 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v21 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
    v5 = v7(v7, v6, OID_ImageManager, &_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, v24);
    if ( v5 >= 0 )
    {
      v22 = 0;
      v23 = 0;
      v5 = (*(int (__thiscall **)(_DWORD, void *, void **, void **))(*(_DWORD *)v24[0] + 48))(
             *(_DWORD *)(*(_DWORD *)v24[0] + 48),
             v24[0],
             &v22,
             &v23);
      if ( v5 >= 0 )
        v2 = v22;
    }
    LOBYTE(v25) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
    if ( v5 >= 0 )
    {
      v24[0] = 0;
      LOBYTE(v25) = 2;
      v8 = v21;
      v9 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v21 + 12);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
      v5 = v9(v9, v8, OID_ImageManager, &_GUID_f845e7a1_70e0_4762_9f33_0dd705565347, v24);
      if ( v5 >= 0 )
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24[0] + 64))(
               *(_DWORD *)(*(_DWORD *)v24[0] + 64),
               v24[0],
               &v19);
      LOBYTE(v25) = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
      if ( v5 >= 0 )
      {
        v23 = 0;
        v22 = a2;
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v22);
        v5 = Microsoft::WRL::ComPtr<IFSFolderPriv>::As<IObjectProvider>((_DWORD ***)&v22, (int *)&v23);
        if ( v5 >= 0 )
        {
          v20 = 0;
          LOBYTE(v25) = 5;
          v10 = v23;
          v11 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v23 + 12);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
          v5 = v11(v11, v10, OID_ImageManager, &_GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v20);
          if ( v5 >= 0 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v20 + 60))(
                   *(_DWORD *)(*(_DWORD *)v20 + 60),
                   v20,
                   v19);
            if ( v5 >= 0 )
            {
              if ( v2 )
              {
                v24[0] = 0;
                LOBYTE(v25) = 6;
                v12 = v23;
                v13 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v23 + 12);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
                v5 = v13(v13, v12, OID_ImageManager, &_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, v24);
                if ( v5 >= 0 )
                {
                  SHComputeDPI(&v17, *((struct HWND__ **)v18 + 38), 0, v15, v16);
                  v5 = (*(int (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)v24[0] + 44))(
                         *(_DWORD *)(*(_DWORD *)v24[0] + 44),
                         v24[0],
                         v2,
                         v17);
                }
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v24);
              }
            }
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
        }
        LOBYTE(v25) = 3;
        if ( v22 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  return v5;
}
