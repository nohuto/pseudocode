/*
 * XREFs of ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x102425CB
 * Callers:
 *     ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024237F (--$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _BaseTrayFlyoutExperienceManager_CreateInstanceWithTest@16 @ 0x1025A2B0 (_BaseTrayFlyoutExperienceManager_CreateInstanceWithTest@16.c)
 */

void *__thiscall CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayClockFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v2; // esi
  int v3; // ecx
  void *InstanceWithTest; // eax
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (char *)this + 16;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  InstanceWithTest = (void *)BaseTrayFlyoutExperienceManager_CreateInstanceWithTest(a2, v3, v2);
  v5 = InstanceWithTest;
  if ( (int)InstanceWithTest >= 0 )
  {
    *(_BYTE *)(*(_DWORD *)v2 + 352) = 1;
    *(_BYTE *)(*(_DWORD *)v2 + 353) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      38,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\trayclockflyoutexperience.cpp",
      InstanceWithTest,
      v7,
      v8,
      savedregs);
    return v5;
  }
}
