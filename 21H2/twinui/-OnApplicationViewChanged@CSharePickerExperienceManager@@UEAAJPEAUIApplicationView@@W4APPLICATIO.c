/*
 * XREFs of ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18021FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180221484 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 1 )
    return 0LL;
  if ( !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 56), a2) )
    return 0LL;
  v4 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(a1 - 16));
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11A,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
