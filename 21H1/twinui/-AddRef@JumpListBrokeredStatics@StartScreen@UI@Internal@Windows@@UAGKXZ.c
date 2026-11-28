/*
 * XREFs of ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGKXZ @ 0x100A7A80
 * Callers:
 *     ??$AsIID@V?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x100A79B4 (--$AsIID@V-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Wi.c)
 *     ?AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGKXZ @ 0x1015CDE0 (-AddRef@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::AddRef(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
