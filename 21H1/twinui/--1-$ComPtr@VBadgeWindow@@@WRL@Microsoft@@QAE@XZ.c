/*
 * XREFs of ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QAE@XZ @ 0x1023AAD1
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindow@@@Z @ 0x1023A9AD (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindo.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VBadgeWindow@@@@KGJPAUHWND__@@IIJ@Z @ 0x1023BD90 (-s_WndProcBase@-$CWRLImpWndProc@VBadgeWindow@@@@KGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023B930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 */

int __thiscall Microsoft::WRL::ComPtr<BadgeWindow>::~ComPtr<BadgeWindow>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(result);
  }
  return result;
}
