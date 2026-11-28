/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YGJPAPAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x100A92E2
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJPAPAUHSTRING__@@PAPAUIJumpListBrokered@2345@@Z @ 0x100A9280 (-LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJPAPAUHSTRING__@@PAPAUI.c)
 * Callees:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ @ 0x100A9351 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ.c)
 *     ??0JumpListBrokered@StartScreen@UI@Internal@Windows@@QAE@XZ @ 0x100A9C6B (--0JumpListBrokered@StartScreen@UI@Internal@Windows@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(
        Windows::Internal::UI::StartScreen::JumpListBrokered **this)
{
  Windows::Internal::UI::StartScreen::JumpListBrokered *v2; // eax
  Windows::Internal::UI::StartScreen::JumpListBrokered *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (Windows::Internal::UI::StartScreen::JumpListBrokered *)operator new(
                                                                 0x2Cu,
                                                                 (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = (Windows::Internal::UI::StartScreen::JumpListBrokered *)Windows::Internal::UI::StartScreen::JumpListBrokered::JumpListBrokered(v2);
  v4 = Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef(v3);
    *this = v3;
    v4 = 0;
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(v3);
  return v4;
}
