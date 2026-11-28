/*
 * XREFs of ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIServiceProvider@@@Z @ 0x10257608 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259BF0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DI.c)
 */

void *__thiscall CharmsBarStyleFlyoutExperienceManager::RuntimeClassInitialize(
        CFileExtensionVector **this,
        CFileExtensionVector *a2,
        int a3,
        int a4,
        int a5)
{
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v6 = (void *)CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(a2, a3, a4, a5);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(this + 94, a2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1125,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6,
      v9,
      v10,
      savedregs);
    return v7;
  }
}
