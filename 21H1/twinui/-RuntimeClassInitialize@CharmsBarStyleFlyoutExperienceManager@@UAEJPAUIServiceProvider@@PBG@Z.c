/*
 * XREFs of ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIServiceProvider@@@Z @ 0x10257608 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259B70 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z.c)
 */

void *__thiscall CharmsBarStyleFlyoutExperienceManager::RuntimeClassInitialize(
        struct EventRegistrationToken *this,
        struct IServiceProvider *a2,
        unsigned __int16 *a3)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(this, a2, a3);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(
      (CFileExtensionVector **)&this[47],
      (CFileExtensionVector *)a2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1114,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4,
      v7,
      v8,
      savedregs);
    return v5;
  }
}
