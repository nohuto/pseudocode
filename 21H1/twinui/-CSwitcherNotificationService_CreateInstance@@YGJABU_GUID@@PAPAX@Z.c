/*
 * XREFs of ?CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FF854
 * Callers:
 *     ?RuntimeClassInitialize@CBackstackManager@@QAEJXZ @ 0x1011B33C (-RuntimeClassInitialize@CBackstackManager@@QAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9ED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ??$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSwitcherNotificationService@@@12@XZ @ 0x100FF7FC (--$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSwitcherNotifi.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x1012353E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1012353E.c)
 */

int __fastcall CSwitcherNotificationService_CreateInstance(int a1, _DWORD *a2)
{
  int v3; // edi
  int v5; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  Microsoft::WRL::Details::Make<CSwitcherNotificationService,>(&v5);
  if ( !v5 )
    return -2147024882;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>>(
         v5,
         &_GUID_24677459_c19e_43f9_8ea8_984d017abafa,
         a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release(v5);
  return v3;
}
