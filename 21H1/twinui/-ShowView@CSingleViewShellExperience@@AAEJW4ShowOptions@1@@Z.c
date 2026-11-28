/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DBB4
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1025D500 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1009ECDB (-UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DAB (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CSingleViewShellExperience::ShowView(int this, char a2)
{
  int v3; // esi
  void *v4; // eax
  void *v5; // eax
  int v7; // [esp-8h] [ebp-34h]
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  void *retaddr; // [esp+30h] [ebp+4h]

  if ( (a2 & 2) != 0
    || (v3 = (*(int (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 64) + 16))(*(_DWORD *)(this + 64), this), v3 >= 0) )
  {
    *(_DWORD *)(this + 44) = 0;
    *(_DWORD *)(this + 48) = 0;
    v7 = *(_DWORD *)(this + 12);
    *(_DWORD *)(this + 20) = 2;
    v4 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((_DWORD *)(this + 52), v7, 4);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v4,
        v8,
        v9,
        v10);
    if ( (a2 & 1) == 0
      && (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 60) + 36))(*(_DWORD *)(this + 60)) < 0
      && (a2 & 4) != 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 64) + 36))(*(_DWORD *)(this + 64), this);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v5,
          v8,
          v9,
          v10);
      goto LABEL_14;
    }
    if ( (a2 & 2) != 0 )
    {
LABEL_13:
      (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 64) + 28))(*(_DWORD *)(this + 64), this);
LABEL_14:
      v3 = 0;
      goto LABEL_15;
    }
    v3 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 60) + 20))(*(_DWORD *)(this + 60));
    if ( v3 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 64) + 20))(*(_DWORD *)(this + 64), this);
      goto LABEL_13;
    }
  }
LABEL_15:
  CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)this);
  return v3;
}
