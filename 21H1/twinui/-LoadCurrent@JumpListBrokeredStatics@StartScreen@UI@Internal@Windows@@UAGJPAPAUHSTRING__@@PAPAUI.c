/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UAGJPAPAUHSTRING__@@PAPAUIJumpListBrokered@2345@@Z @ 0x100A9280
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YGJPAPAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x100A92E2 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AC230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        HSTRING *newString,
        struct Windows::Internal::UI::StartScreen::IJumpListBrokered **a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]

  *a3 = 0;
  *newString = 0;
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>();
  v4 = v3;
  if ( (int)v3 < 0 || (v3 = (void *)WindowsDuplicateString(MEMORY[0x28], newString), v4 = v3, (int)v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  else
  {
    *a3 = 0;
    return 0;
  }
  return v4;
}
