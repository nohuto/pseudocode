/*
 * XREFs of ?QueryInterface@CApplicationUsage@@UAGJABU_GUID@@PAPAX@Z @ 0x69BCFA70
 * Callers:
 *     ?QueryInterface@CApplicationUsage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0D80 (-QueryInterface@CApplicationUsage@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CApplicationUsage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0D90 (-QueryInterface@CApplicationUsage@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x69BCEFA4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsag.c)
 */

int __stdcall CApplicationUsage::QueryInterface(CApplicationUsage *this, const struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>>(
           this,
           (int)a2,
           a3);
}
