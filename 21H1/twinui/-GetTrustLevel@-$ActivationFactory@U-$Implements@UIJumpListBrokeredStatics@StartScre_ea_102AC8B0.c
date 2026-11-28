/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UAGJPAW4TrustLevel@@@Z @ 0x102AC8B0
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W3AGJPAW4TrustLevel@@@Z @ 0x1015CE90 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Intern.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        int a1,
        int *a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = *(_DWORD *)(a1 + 28);
  if ( v2 )
    v3 = (*(int (__thiscall **)(_DWORD))(v2 + 8))(*(_DWORD *)(v2 + 8));
  else
    v3 = 2;
  *a2 = v3;
  return 0;
}
