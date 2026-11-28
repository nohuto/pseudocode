/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10245230
 * Callers:
 *     ?QueryInterface@CMiracastBannerResizeEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B420 (-QueryInterface@CMiracastBannerResizeEventArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x1024388D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerR.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>>(
           a1,
           a2,
           a3);
}
