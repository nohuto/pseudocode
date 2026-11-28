/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x101C46E0
 * Callers:
 *     ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156830 (-QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x10156840 (-QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x101BDFE6 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@.c)
 */

int __stdcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        Windows::ApplicationModel::Actions::CActionArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>>(
           (int)this,
           (int)a2,
           a3);
}
