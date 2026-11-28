/*
 * XREFs of ?SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100FE2D0
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x1010223C (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

unsigned int __thiscall CSoftLandingExperienceManager::SubscribeToShellReadyWnf(PVOID *CallbackContext)
{
  NTSTATUS v1; // eax
  unsigned int v2; // esi
  unsigned int v4; // [esp-24h] [ebp-28h]
  const char *v5; // [esp-20h] [ebp-24h]
  int v6; // [esp-1Ch] [ebp-20h]
  int retaddr; // [esp+8h] [ebp+4h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 56,
         WNF_SHEL_LOGON_COMPLETE,
         0,
         CSoftLandingExperienceManager::ShellReadyCallback,
         CallbackContext,
         0,
         0,
         1u);
  v2 = (unsigned int)&_ImageBase | v1;
  if ( (((unsigned int)&_ImageBase | v1) & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      459,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (void *)((unsigned int)&_ImageBase | v1),
      v4,
      v5,
      v6);
  return v2;
}
