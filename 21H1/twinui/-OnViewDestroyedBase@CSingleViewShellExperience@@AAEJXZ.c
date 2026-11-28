/*
 * XREFs of ?OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ @ 0x1025D847
 * Callers:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED (-UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ResetViews@CSingleViewShellExperience@@AAEXXZ @ 0x1025D93C (-ResetViews@CSingleViewShellExperience@@AAEXXZ.c)
 */

void *__thiscall CSingleViewShellExperience::OnViewDestroyedBase(CSingleViewShellExperience *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  CSingleViewShellExperience::UnboostPriority((int)this, 0);
  CSingleViewShellExperience::UnboostPriority((int)this, 1);
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, CSingleViewShellExperience *))(**((_DWORD **)this + 16) + 4))(
                 *((_DWORD *)this + 16),
                 this);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      570,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2,
      v5,
      v6,
      v7);
  CSingleViewShellExperience::ResetViews(this);
  return v3;
}
