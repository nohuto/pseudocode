/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1012358F
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x1012353E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1012353E.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C499E (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101D601C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersive_ea_101D601C.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::CanCastTo@<eax>(
        void *a1@<ecx>,
        const GUID *a2@<edi>,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int result; // eax
  int v6; // ecx
  int v7; // edi
  int v8; // ecx
  const GUID *v10; // [esp+0h] [ebp-4h]

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
             a1,
             a3,
             a4,
             (int)a1);
  if ( result == -2147467262 )
  {
    v7 = v6 + 12;
    if ( InlineIsEqualGUID(a2, v10) )
    {
      *a4 = v7;
      return 0;
    }
    else
    {
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>::CanCastTo(
               v7 + 4,
               v8,
               a4,
               v8);
    }
  }
  return result;
}
