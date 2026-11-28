/*
 * XREFs of ?QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@UAGJABU_GUID@@PAPAX@Z @ 0x10217A00
 * Callers:
 *     ?QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@W3AGJABU_GUID@@PAPAX@Z @ 0x10158D70 (-QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@W7AGJABU_GUID@@PAPAX@Z @ 0x10158D80 (-QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102173BE (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExpe.c)
 */

int __stdcall DesktopContactCardExperienceDelayedDataLoader::QueryInterface(
        DesktopContactCardExperienceDelayedDataLoader *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>>(
           (int)this,
           a2,
           a3);
}
