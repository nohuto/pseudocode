/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 *     ?IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z @ 0x69BC9DA0 (-IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBAE0 (-SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Wi.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z @ 0x69BCCA9F (-_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x69BCD280 (-_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ @ 0x69BCDD86 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
        _DWORD *this,
        unsigned int a2,
        int *a3)
{
  int result; // eax
  int v4; // eax
  int v5; // esi
  _DWORD *v6; // [esp+0h] [ebp-4h] BYREF

  v6 = this;
  result = -2147316575;
  if ( a2 < this[1] )
  {
    v4 = *a3;
    v5 = *(_DWORD *)(*this + 4 * a2);
    if ( *a3 != v5 )
    {
      if ( v5 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
        v4 = *a3;
      }
      v6 = (_DWORD *)v4;
      *a3 = v5;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
    }
    return 0;
  }
  return result;
}
