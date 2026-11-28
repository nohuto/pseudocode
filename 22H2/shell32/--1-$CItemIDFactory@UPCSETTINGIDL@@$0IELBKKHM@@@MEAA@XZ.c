/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1802901E8
 * Callers:
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x180290330 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x180290590 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180314FAC (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1803186C4 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x180361A0C (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1803A8D20 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x1803D2EA4 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x1804A91F4 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804CAFC8 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<ITEM_ID,428278548>::`vftable';
  *a1 = &CItemIDFactory<ITEM_ID,428278548>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
