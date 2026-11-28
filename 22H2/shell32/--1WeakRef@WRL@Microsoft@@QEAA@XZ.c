/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BB620
 * Callers:
 *     _dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager__ @ 0x1801627C0 (_dynamic_atexit_destructor_for__DynamicProgIdHelpers--Details--DynamicProgIdManagerWrapper--s_we.c)
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$0 @ 0x18037B0AA (_CMessageDialogHelper--_CreateButton_--_1_--dtor$0.c)
 *     _CObservableItemCollection::GetAt_::_1_::dtor$1 @ 0x1803FF133 (_CObservableItemCollection--GetAt_--_1_--dtor$1.c)
 *     _CObservableItemCollection::OnItemsAdded_::_1_::dtor$0 @ 0x180401578 (_CObservableItemCollection--OnItemsAdded_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$0 @ 0x180401FAE (_ProcessResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$0 @ 0x1804030AE (_CObservableItem--SetCustomPropertyProvider_--_1_--dtor$0.c)
 *     _CObservableItem::_CacheProperty_::_1_::dtor$0 @ 0x1804037C2 (_CObservableItem--_CacheProperty_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$8 @ 0x180404DFD (_CObservableItemCollection--_GetItem_--_1_--dtor$8.c)
 *     _CObservableItemCollection::_GetItem_::_1_::dtor$9 @ 0x180404E09 (_CObservableItemCollection--_GetItem_--_1_--dtor$9.c)
 *     _CObservableItem::_GetPropertyFromCache_::_1_::dtor$0 @ 0x180404FE2 (_CObservableItem--_GetPropertyFromCache_--_1_--dtor$0.c)
 *     _CObservableItemCollection::_HandleCollectionResetEvent_::_1_::dtor$0 @ 0x18040596F (_CObservableItemCollection--_HandleCollectionResetEvent_--_1_--dtor$0.c)
 *     _CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor$0 @ 0x180405E95 (_CObservableItem--_RemoveThumbnailEntriesFromCachedProperties_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0 @ 0x18040633A (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$0_0 @ 0x1804066B6 (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::WeakRef::~WeakRef(Microsoft::WRL::WeakRef *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
