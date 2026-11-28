/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x100AC860
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015CEA0 (-QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x100A79B4 (--$AsIID@V-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Wi.c)
 */

int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           a2,
           a3);
}
