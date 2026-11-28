/*
 * XREFs of ?GetIids@CShellExperienceViewStateChangedEventArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x1019E0B0
 * Callers:
 *     ?GetIids@CShellExperienceViewStateChangedEventArgs@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x10154020 (-GetIids@CShellExperienceViewStateChangedEventArgs@@WBI@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x1019CE2E (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtm.c)
 */

int __thiscall CShellExperienceViewStateChangedEventArgs::GetIids(
        void *ecx0,
        CShellExperienceViewStateChangedEventArgs *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>>(
           (int)ecx0,
           a3,
           a4);
}
