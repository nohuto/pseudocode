/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AAEJXZ @ 0x1024C21E
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UAGJXZ @ 0x1024C890 (-Hide@CSharePickerExperienceManager@@UAGJXZ.c)
 */

void *__thiscall CSharePickerExperienceManager::Destroy(CSharePickerExperienceManager *this)
{
  void *v2; // edi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)CSharePickerExperienceManager::Hide(this);
  if ( (int)v2 < 0 )
  {
    v3 = 439;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v2,
      v5,
      v6,
      savedregs);
    return v2;
  }
  v2 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 232));
  if ( (int)v2 < 0 )
  {
    v3 = 440;
    goto LABEL_3;
  }
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 72));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 152));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 106);
  return 0;
}
