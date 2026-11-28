/*
 * XREFs of ?OnItemMoved@CObservableItemCollection@@UAGJPAUIItem@@0@Z @ 0x69BCAA00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5230 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z @ 0x69BCCA9F (-_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z @ 0x69BCE529 (-_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z.c)
 */

int __stdcall CObservableItemCollection::OnItemMoved(
        CObservableItemCollection *this,
        struct IItem *a2,
        struct IItem *a3)
{
  int v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, struct IItem *, unsigned int *); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, int, struct IItem *, _DWORD *); // ecx
  CObservableItemCollection *v6; // ebx
  unsigned int v8; // [esp+14h] [ebp-28h] BYREF
  _DWORD v9[2]; // [esp+1Ch] [ebp-20h] BYREF
  void *v10; // [esp+24h] [ebp-18h] BYREF
  struct IUnknown *v11[4]; // [esp+28h] [ebp-14h] BYREF
  int v12; // [esp+38h] [ebp-4h]

  v3 = 0;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct IItem *, unsigned int *))(**((_DWORD **)this + 13) + 40);
  if ( v4(v4, *((_DWORD *)this + 13), 0, a2, &v8) >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct IItem *, _DWORD *))(**((_DWORD **)this + 13) + 40);
    if ( v5(v5, *((_DWORD *)this + 13), 1, a3, v9) >= 0 )
    {
      *((_DWORD *)this + 33) = v9[1];
      v6 = (CObservableItemCollection *)((char *)this - 40);
      if ( v8 == v9[0] )
      {
        v11[0] = 0;
        v12 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
        if ( CObservableItemCollection::_GetCachedItemAt(v6, v8, (struct IObjectWithItem **)v11) >= 0 )
        {
          ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, struct IItem *))v11[0]->__vftable[1].QueryInterface)(
            v11[0]->__vftable[1].QueryInterface,
            v11[0],
            a3);
          CObservableItemCollection::_SetWindowOnItem(v6, v11[0]);
          v10 = 0;
          LOBYTE(v12) = 1;
          if ( Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>((_DWORD ***)v11, (int *)&v10) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *, int, struct IItem *, _DWORD))(*(_DWORD *)v10 + 12))(
              *(_DWORD *)(*(_DWORD *)v10 + 12),
              v10,
              2,
              a3,
              0);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
      }
      else
      {
        return CObservableItemCollection::_HandleCollectionResetEvent(v6);
      }
    }
  }
  return v3;
}
