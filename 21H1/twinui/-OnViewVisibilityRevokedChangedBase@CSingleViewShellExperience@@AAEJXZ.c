/*
 * XREFs of ?OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AAEJXZ @ 0x1025D8BD
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CSingleViewShellExperience::OnViewVisibilityRevokedChangedBase(CSingleViewShellExperience *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)(*(int (__thiscall **)(_DWORD, CSingleViewShellExperience *))(**((_DWORD **)this + 16) + 32))(
                 *((_DWORD *)this + 16),
                 this);
  v2 = v1;
  if ( (int)v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      575,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v1,
      v4,
      v5,
      savedregs);
  return v2;
}
