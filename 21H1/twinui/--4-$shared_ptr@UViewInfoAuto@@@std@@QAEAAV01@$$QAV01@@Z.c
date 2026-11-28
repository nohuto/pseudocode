/*
 * XREFs of ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2
 * Callers:
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU?$pair@$$T$$T@1@@Z @ 0x100AB1A1 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@IAE@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@2@@Z @ 0x101B7285 (--0-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMe.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A (-HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x101BBDBF (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU01@@Z @ 0x101D87C8 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRAc_ea_101D87C8.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D1FE7 (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::shared_ptr<ViewInfoAuto>::operator=(_DWORD *this, int *a2)
{
  int v3; // edx
  int v4; // edi
  int v5; // eax
  std::_Ref_count_base *v6; // ecx
  char v8; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  v4 = 0;
  if ( &v8 != (char *)a2 )
  {
    v5 = a2[1];
    v4 = *a2;
    a2[1] = 0;
    *a2 = 0;
    v3 = v5;
  }
  v6 = (std::_Ref_count_base *)this[1];
  this[1] = v3;
  *this = v4;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return this;
}
