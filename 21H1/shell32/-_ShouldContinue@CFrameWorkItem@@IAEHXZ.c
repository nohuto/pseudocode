/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@@Z @ 0x698BC8B2 (-_CachePropertyList@CGetPropertiesWorkItem@@AAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UAGJXZ @ 0x698BFC80 (-DoWork@CGetPropertiesWorkItem@@UAGJXZ.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960 (-DoWork@CImagePrefetchWorkItem@@UAGJXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z @ 0x69B0C0F4 (-_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UAGJXZ @ 0x69B42730 (-DoWork@CSuggestFilterWorker@@UAGJXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AAEJXZ @ 0x69B430B8 (-_CheckFilters@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x69B436BD (-_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2 (-_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB1B1 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionL.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@@Z @ 0x69BED813 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionLi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetDispatchable@CFrameWorkItem@@UAGJPAH@Z @ 0x698BF050 (-GetDispatchable@CFrameWorkItem@@UAGJPAH@Z.c)
 */

BOOL __thiscall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  int (__stdcall *v1)(CFrameWorkItem *__hidden, int *); // esi
  int Dispatchable; // eax
  unsigned int v4; // [esp+4h] [ebp-4h] BYREF

  v1 = *(int (__stdcall **)(CFrameWorkItem *__hidden, int *))(*(_DWORD *)this + 20);
  if ( v1 == CFrameWorkItem::GetDispatchable )
    Dispatchable = CFrameWorkItem::GetDispatchable(this, (int *)&v4);
  else
    Dispatchable = ((int (__thiscall *)(int (__stdcall *)(CFrameWorkItem *__hidden, int *), CFrameWorkItem *, unsigned int *))v1)(
                     v1,
                     this,
                     &v4);
  return Dispatchable < 0 || v4;
}
