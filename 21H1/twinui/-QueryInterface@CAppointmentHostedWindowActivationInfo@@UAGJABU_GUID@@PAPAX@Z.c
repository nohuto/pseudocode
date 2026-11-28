/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@UAGJABU_GUID@@PAPAX@Z @ 0x101C4700
 * Callers:
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156850 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@W7AGJABU_GUID@@PAPAX@Z @ 0x10156860 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x10156870 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x10156880 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WGA@AGJABU_GUID@@PAPAX@Z @ 0x10156890 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WGA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WGE@AGJABU_GUID@@PAPAX@Z @ 0x101568A0 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@WGE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@123@ABU_GUID@@PAPAX@Z @ 0x101BE057 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutAct.c)
 */

int __stdcall CAppointmentHostedWindowActivationInfo::QueryInterface(
        CAppointmentHostedWindowActivationInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>>(
           (int)this,
           (int)a2,
           a3);
}
