/*
 * XREFs of ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x101C3230
 * Callers:
 *     ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGJPAKPAPAU_GUID@@@Z @ 0x101563C0 (-GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDE@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x101BE798 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMa.c)
 */

int __thiscall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(
        void *ecx0,
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>>(
           (int)ecx0,
           a3,
           a4);
}
