/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023D560 (-ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EA50 (-ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EA80 (-ViewEnterpriseStatusChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023E2D0 (-ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1 (-ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ.c)
 */

int __thiscall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        bool a3)
{
  int v4; // ecx
  void *v5; // eax
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( BadgeWindowController::IsTargetView((int ***)this, (int **)a2)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v4 = *((_DWORD *)this + 58);
    if ( v4 && a3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 20))(
        *(_DWORD *)(*(_DWORD *)v4 + 20),
        *((_DWORD *)this + 58));
    v5 = BadgeWindowController::DetachFromTargetView(this);
    if ( (int)v5 < 0 )
      goto LABEL_10;
  }
  else if ( BadgeWindowController::ShouldAttachToView(this, a2) )
  {
    v5 = BadgeWindowController::AttachToView(this, a2);
    if ( (int)v5 < 0 )
    {
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v5,
        v8,
        v9,
        savedregs);
      return 0;
    }
    v6 = *((_DWORD *)this + 58);
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
        *(_DWORD *)(*(_DWORD *)v6 + 12),
        *((_DWORD *)this + 58));
  }
  return 0;
}
