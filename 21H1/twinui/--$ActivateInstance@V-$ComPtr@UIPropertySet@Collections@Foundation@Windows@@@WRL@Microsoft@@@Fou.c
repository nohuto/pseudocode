/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CCC7
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     _lambda_0211fd8a5968e86b9af36f42396a9787_::operator() @ 0x1013883D (_lambda_0211fd8a5968e86b9af36f42396a9787_--operator().c)
 *     _lambda_c2a034807e752c6aef7d1cc13db6059d_::operator() @ 0x10138C9E (_lambda_c2a034807e752c6aef7d1cc13db6059d_--operator().c)
 *     ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C (ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 */

int __userpurge Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        int *a3)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a3);
  return Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(a3, a1, a2);
}
