/*
 * XREFs of ?QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6FB0
 * Callers:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100A6D30 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YGJPAUIInspectable@@PAVWeakRef@01@@Z @ 0x100C5D40 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YGJPAUIInspectable@@PAVWeakRef@01@@Z.c)
 *     ??$As@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10101CEF (--$As@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@.c)
 *     ?QueryInterface@CExpansionExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015BD40 (-QueryInterface@CExpansionExperienceManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExpansionExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015BD50 (-QueryInterface@CExpansionExperienceManager@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x100ABC22 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperi.c)
 */

int __stdcall CExpansionExperienceManager::QueryInterface(
        CExpansionExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
           this,
           a2,
           a3);
}
