/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x102AAF38
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJPAPAUHSTRING__@@PAPAUIJumpListBrokered@2345@@Z @ 0x100A9280 (-LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJPAPAUHSTRING__@@PAPAUI.c)
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YGJPAPAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x100A92E2 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
