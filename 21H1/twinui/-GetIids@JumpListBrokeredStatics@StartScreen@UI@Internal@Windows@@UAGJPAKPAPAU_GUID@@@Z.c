/*
 * XREFs of ?GetIids@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x102AC160
 * Callers:
 *     ?GetIids@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGJPAKPAPAU_GUID@@@Z @ 0x1015CDF0 (-GetIids@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x102AA271 (--$GetImplementedIIDS@V-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@StartScreen@U.c)
 */

int __thiscall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetIids(
        void *ecx0,
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::GetImplementedIIDS<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           (int)ecx0,
           a3,
           a4);
}
