/*
 * XREFs of ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x69BC62E6 (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPA.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YGJPAPAUIObjectWithItemCollection@@@Z @ 0x69BC639B (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemCollectionSink@@$$QAPAVCObservableItemCollection@@AAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x69BC6450 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PAVCObservableItemCollection@@AAW4ITEM_C.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAPAVCObservableItemSink@@$$QAPAVCObservableItem@@@Z @ 0x69BC6646 (--$MakeAndInitialize@VCObservableItemSink@@V1@PAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286 (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69CBEC99 (--$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 */

HRESULT __thiscall CNotificationDispatcher::GetForCurrentThread(void **this)
{
  HRESULT Interface; // esi
  const struct _GUID *v4; // [esp+0h] [ebp-14h]
  void **v5; // [esp+4h] [ebp-10h]
  int v6; // [esp+Ch] [ebp-8h] BYREF
  void *v7; // [esp+10h] [ebp-4h] BYREF

  *this = 0;
  Interface = CachedSTAObject_QueryInterface(
                (APTTYPE *)&v6,
                g_tlsNotificationDispatcher,
                &_GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
                this,
                v4,
                v5);
  if ( Interface == 1 )
  {
    v7 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v7);
    Interface = Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown,>(&v7);
    if ( Interface >= 0 )
    {
      if ( v6 )
        CachedSTAObject_SetObject(g_tlsNotificationDispatcher, (IUnknown *)v7);
      Interface = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
                    **(_DWORD **)v7,
                    v7,
                    &_GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
                    this);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v7);
  }
  return Interface;
}
