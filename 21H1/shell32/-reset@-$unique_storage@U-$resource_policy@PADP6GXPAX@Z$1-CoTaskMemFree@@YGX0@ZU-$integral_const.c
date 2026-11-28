/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z @ 0x699856D2 (--R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d090562c11e5c2cf81b5ebc45a5037e6___::Run @ 0x69989970 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d090562c11e5c2cf81b5ebc45a5037e6___--Run.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 *     _lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator() @ 0x6998FB41 (_lambda_35f5d40d4b3f235ac2d480ea444c629c_--operator().c)
 *     ?DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ @ 0x6998FEB8 (-DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ.c)
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x6999045D (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 *     _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49 (_lambda_c879580ab729df68bce725de98189578_--operator().c)
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     ?GetPublisherFromCurrentProcess@@YGJPAPAG@Z @ 0x6999341B (-GetPublisherFromCurrentProcess@@YGJPAPAG@Z.c)
 *     ?GetPublisherFromProgId@@YGJPBGPAPAG@Z @ 0x699935FE (-GetPublisherFromProgId@@YGJPBGPAPAG@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z.c)
 *     _lambda_dc344c0260fa9745fb9bcb1beada59ac_::operator() @ 0x69996C7E (_lambda_dc344c0260fa9745fb9bcb1beada59ac_--operator().c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     ??R_lambda_e7e10de26b5c6687de0f10a00cbabe9e_@@QBEJXZ @ 0x6999B0D3 (--R_lambda_e7e10de26b5c6687de0f10a00cbabe9e_@@QBEJXZ.c)
 *     ??R_lambda_7c3334e9d0cb5dc854124445ccbd3d92_@@QBEJXZ @ 0x699A2E30 (--R_lambda_7c3334e9d0cb5dc854124445ccbd3d92_@@QBEJXZ.c)
 *     ??R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z @ 0x699A3926 (--R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z @ 0x699A53C9 (-IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z @ 0x699A74FC (-ShellItemToDataModelItem@IconLayoutEngine@@AAEJ_NPAUIShellItem2@@AAUIconGridItem@@@Z.c)
 *     ?FillItemFromIndex@IconNameTable@@QBEJFAAUIconGridItem@@@Z @ 0x699A7AE8 (-FillItemFromIndex@IconNameTable@@QBEJFAAUIconGridItem@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

int __thiscall wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
        _DWORD *this,
        int a2)
{
  int result; // eax

  if ( *this )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
  result = a2;
  *this = a2;
  return result;
}
