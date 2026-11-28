/*
 * XREFs of ?OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSize@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x69BC98DD (-GetSize@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOptions@.c)
 *     ?IsItemAGroup@@YGJPAUIItem@@@Z @ 0x69BCA191 (-IsItemAGroup@@YGJPAUIItem@@@Z.c)
 *     ?_DelegateItemChanged@CObservableItem@@AAEXPAUIUnknown@@W4ITEM_CHANGED_TYPE@@PAUIPropertyKeyStore@@@Z @ 0x69BCC6C5 (-_DelegateItemChanged@CObservableItem@@AAEXPAUIUnknown@@W4ITEM_CHANGED_TYPE@@PAUIPropertyKeyStor.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AAEJXZ @ 0x69BCDEE5 (-_SendItemChangedNotification@CObservableItem@@AAEJXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 */

int __stdcall CObservableItem::OnItemChanged(RTL_SRWLOCK *a1, int a2, int a3, void *a4)
{
  void *v4; // ebx
  const PROPERTYKEY *v5; // ebx
  const PROPERTYKEY *v6; // eax
  signed int v8; // [esp+14h] [ebp-24h]
  unsigned int v9; // [esp+1Ch] [ebp-1Ch] BYREF
  struct _tagpropertykey v10; // [esp+20h] [ebp-18h] BYREF

  v4 = a4;
  if ( Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(a1 + 23) )
  {
    if ( !IsItemAGroup(a1[12].Ptr) || (v8 = 0, !a1[27].Ptr) )
    {
      CObservableItem::_SendItemChangedNotification((CObservableItem *)&a1[-7]);
      goto LABEL_18;
    }
    if ( !a4 )
    {
      if ( (a2 & 0xC) != 0 )
      {
        v5 = &PKEY_Thumbnail;
        v6 = &PKEY_Null;
      }
      else
      {
        v5 = &PKEY_Null;
        v6 = &PKEY_Null;
        if ( (a2 & 0x12) == 0 )
          v6 = &PKEY_Thumbnail;
      }
      CObservableItem::_SendPropertyChangedNotification((CObservableItem *)&a1[-7], v5, v6);
LABEL_10:
      v4 = a4;
      goto LABEL_18;
    }
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a4 + 12))(
           *(_DWORD *)(*(_DWORD *)a4 + 12),
           a4,
           &v9) >= 0
      && (int)v9 > 0 )
    {
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, signed int, struct _tagpropertykey *))(*(_DWORD *)a4 + 16))(
               *(_DWORD *)(*(_DWORD *)a4 + 16),
               a4,
               v8,
               &v10) >= 0 )
          CObservableItem::_SendPropertyChangedNotification((CObservableItem *)&a1[-7], &v10, &PKEY_Null);
        ++v8;
      }
      while ( v8 < (int)v9 );
      goto LABEL_10;
    }
  }
LABEL_18:
  CObservableItem::_DelegateItemChanged(&a1[-7], a1[18].Ptr, a2, v4);
  CObservableItem::_DelegateItemChanged(&a1[-7], a1[16].Ptr, a2, v4);
  CObservableItem::_DelegateItemChanged(&a1[-7], a1[17].Ptr, a2, v4);
  return 0;
}
