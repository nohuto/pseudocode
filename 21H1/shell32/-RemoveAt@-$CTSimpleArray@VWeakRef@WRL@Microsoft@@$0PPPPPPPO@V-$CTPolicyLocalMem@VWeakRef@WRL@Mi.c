/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5
 * Callers:
 *     ?OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997980 (-OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBAE0 (-SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Wi.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x69BCD280 (-_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ @ 0x69BCDD86 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(4 * a3 + *a1));
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 4 * (v5 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
