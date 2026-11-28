/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UAGJPAPAUIRunningShareUI@@@Z @ 0x10124DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRunningShareUI@@@Z @ 0x1011E0D5 (--$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRun.c)
 */

int __stdcall CSharePlatformHost::CreateRunningShareUI(CSharePlatformHost *this, struct IRunningShareUI **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(a2);
}
