/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1029B170
 * Callers:
 *     ?QueryInterface@RadialControllerMenuItemInvokedArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015CBC0 (-QueryInterface@RadialControllerMenuItemInvokedArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@RadialControllerMenuItemInvokedArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015CBD0 (-QueryInterface@RadialControllerMenuItemInvokedArgs@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x1029365E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControlle.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
           a1,
           a2,
           a3);
}
