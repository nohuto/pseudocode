/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@Z @ 0x69BCBE40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z @ 0x6995C3A6 (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemCollectionSink@@$$QAPAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x69BC6450 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_C.c)
 */

int __stdcall CObservableItemCollection::SetItemCollection(int a1, int a2, void *a3)
{
  int v3; // eax
  int v4; // ebx
  IUnknown **v5; // esi
  _DWORD **v6; // ecx
  int v7; // eax
  int v8; // eax
  void (__thiscall *v9)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  IUnknown *v11; // [esp+Ch] [ebp-14h]
  _DWORD **v12; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+18h] [ebp-8h] BYREF

  v3 = *(_DWORD *)a3;
  v12 = (_DWORD **)a3;
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(v3 + 24))(*(_DWORD *)(v3 + 24), a3, &v13);
  if ( v4 >= 0 )
  {
    v5 = (IUnknown **)(a1 + 60);
    v6 = *(_DWORD ***)(a1 + 60);
    if ( !v6 || *(_DWORD *)(a1 + 140) != v13 || a2 != *(_DWORD *)(a1 + 128) || !SHIsSameObject(v6, v12) )
    {
      if ( *v5 )
      {
        IUnknown_SetSite(*v5, 0);
        v7 = *(_DWORD *)(a1 + 64);
        if ( v7 )
        {
          *(_DWORD *)(v7 + 28) = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a1 + 64));
        }
        if ( *(_DWORD *)(a1 + 56) )
        {
          v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD))(*v5)->__vftable[5].QueryInterface)(
                 (*v5)->__vftable[5].QueryInterface,
                 *v5,
                 *(_DWORD *)(a1 + 56));
          *(_DWORD *)(a1 + 56) = 0;
          v5 = (IUnknown **)(a1 + 60);
          v4 = v8;
        }
      }
      if ( v4 >= 0 )
      {
        v11 = *v5;
        Microsoft::WRL::ComPtr<IItemCollection>::operator=((int *)v5, (int)v12);
        *(_DWORD *)(a1 + 140) = v13;
        *(_DWORD *)(a1 + 128) = a2;
        v12 = (_DWORD **)(a1 - 32);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a1 + 64));
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
               (int *)(a1 + 64),
               (int *)&v12,
               &a2);
        if ( v4 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 32) )
            IUnknown_SetSite(*v5, *(IUnknown **)(a1 + 32));
          v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int))(*v5)->__vftable[4].Release)(
                 (*v5)->__vftable[4].Release,
                 *v5,
                 *(_DWORD *)(a1 + 64),
                 a1 + 56);
          if ( v4 >= 0 )
          {
            if ( v11 )
            {
              v9 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 64) + 12);
              v9(v9, *(_DWORD *)(a1 + 64), *(_DWORD *)(a1 + 140), 0);
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a1 + 64));
          }
        }
      }
    }
  }
  return v4;
}
