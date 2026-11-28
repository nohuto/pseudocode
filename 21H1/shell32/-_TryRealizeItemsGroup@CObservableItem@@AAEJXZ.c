/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC
 * Callers:
 *     ?SetItem@CObservableItem@@UAGJPAUIItem@@@Z @ 0x69BCBD30 (-SetItem@CObservableItem@@UAGJPAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z @ 0x69BCE630 (-_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69B5BAA6 (--4-$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$As@UISetCustomPropertyProvider@Storage@Internal@Windows@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetCustomPropertyProvider@Storage@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5320 (--$As@UISetCustomPropertyProvider@Storage@Internal@Windows@@@-$ComPtr@UIObjectWithItem@@@WRL@Mic.c)
 *     ??$As@UISetItemValueProvider@Storage@Internal@Windows@@@?$ComPtr@UIObjectWithItemCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5350 (--$As@UISetItemValueProvider@Storage@Internal@Windows@@@-$ComPtr@UIObjectWithItemCollection@@@WR.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YGJPAPAUIObjectWithItemCollection@@@Z @ 0x69BC639B (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z @ 0x69BCC192 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z.c)
 */

int __thiscall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, int *, GUID *, void **); // edi
  int v4; // edi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **); // edi
  int v7; // ecx
  int v8; // eax
  struct IItemCollection *v9; // ecx
  void *v11; // [esp+10h] [ebp-24h] BYREF
  void *v12; // [esp+14h] [ebp-20h] BYREF
  void *v13; // [esp+18h] [ebp-1Ch] BYREF
  struct IItemCollection *v14; // [esp+1Ch] [ebp-18h] BYREF
  void *v15[4]; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  v12 = 0;
  v16 = 0;
  v2 = *((_DWORD *)this + 19);
  v3 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, void **))(*(_DWORD *)v2 + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v4 = v3(v3, v2, dword_6988B954, &_GUID_56028b02_396d_4bf4_ad8d_03494890aee0, &v12);
  if ( v4 < 0 )
    goto LABEL_26;
  v14 = 0;
  LOBYTE(v16) = 1;
  v5 = v12;
  v6 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_DWORD *)v12 + 12);
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)&v14);
  v4 = v6(v6, v5, 0, 0, 0, 0, &PKEY_Null, &_GUID_39651294_8f5c_452a_9dcb_75ea630399e4, &v14);
  if ( v4 >= 0 )
  {
    v4 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v14);
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)this + 20);
      if ( v7 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IItemCollection *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               0,
               v14);
        goto LABEL_24;
      }
      v15[0] = 0;
      LOBYTE(v16) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(v15);
      if ( v4 < 0 )
        goto LABEL_23;
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IItemCollection *))(*(_DWORD *)v15[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v15[0] + 12),
             v15[0],
             0,
             v14);
      if ( v4 < 0 )
        goto LABEL_23;
      v13 = 0;
      LOBYTE(v16) = 3;
      v4 = Microsoft::WRL::ComPtr<IObjectWithItem>::As<Windows::Internal::Storage::ISetCustomPropertyProvider>(
             (_DWORD ***)v15,
             (int *)&v13);
      if ( v4 < 0 )
      {
LABEL_21:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
        if ( v4 >= 0 )
          Microsoft::WRL::ComPtr<IHTMLElement>::operator=((int *)this + 20, (int *)v15);
LABEL_23:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
        goto LABEL_24;
      }
      if ( *((_DWORD *)this + 22) )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v13 + 28))(
               *(_DWORD *)(*(_DWORD *)v13 + 28),
               v13,
               *((_DWORD *)this + 22));
      }
      else
      {
        if ( *((_DWORD *)this + 23) )
          v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v13 + 24))(
                 *(_DWORD *)(*(_DWORD *)v13 + 24),
                 v13,
                 0,
                 *((_DWORD *)this + 23));
        if ( v4 < 0 )
          goto LABEL_21;
        if ( !*((_DWORD *)this + 24) )
          goto LABEL_17;
        v8 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v13 + 24))(
               *(_DWORD *)(*(_DWORD *)v13 + 24),
               v13,
               1,
               *((_DWORD *)this + 24));
      }
      v4 = v8;
LABEL_17:
      if ( v4 >= 0 )
      {
        v11 = 0;
        LOBYTE(v16) = 4;
        v4 = Microsoft::WRL::ComPtr<IObjectWithItemCollection>::As<Windows::Internal::Storage::ISetItemValueProvider>(
               (_DWORD ***)v15,
               (int *)&v11);
        if ( v4 >= 0 )
          v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v11 + 24))(
                 *(_DWORD *)(*(_DWORD *)v11 + 24),
                 v11,
                 *((_DWORD *)this + 25));
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
      }
      goto LABEL_21;
    }
  }
LABEL_24:
  LOBYTE(v16) = 0;
  v9 = v14;
  if ( v14 )
  {
    v14 = 0;
    (*(void (__thiscall **)(_DWORD, struct IItemCollection *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v4;
}
