/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UINotificationDispatcher@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69CBEEAA
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCNotificationDispatcherBase@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69CBEED6 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_69CBEED6.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x69CA88C4 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( !InlineIsEqualGUID(a2, &_GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8) )
    return -2147467262;
  *a3 = this;
  return 0;
}
