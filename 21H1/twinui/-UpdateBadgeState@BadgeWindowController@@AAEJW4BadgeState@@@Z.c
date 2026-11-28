/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z @ 0x1023E98A
 * Callers:
 *     _lambda_48d23fc479b3d0f7c092b403a2b945c0_::operator() @ 0x1023C667 (_lambda_48d23fc479b3d0f7c092b403a2b945c0_--operator().c)
 *     ?ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z @ 0x1023E7E5 (-ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ @ 0x1023E909 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePo.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CD00 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePos.c)
 */

void *__thiscall BadgeWindowController::UpdateBadgeState(int this, int a2)
{
  void *v3; // esi
  int v4; // edx
  struct IApplicationView *v6; // [esp-8h] [ebp-38h]
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  _DWORD v10[6]; // [esp+Ch] [ebp-24h] BYREF
  int v11; // [esp+24h] [ebp-Ch]
  int v12; // [esp+28h] [ebp-8h]
  int retaddr; // [esp+34h] [ebp+4h]

  v12 = 100;
  memset(v10, 0, sizeof(v10));
  LOBYTE(v11) = 0;
  v6 = *(struct IApplicationView **)(this + 20);
  if ( a2 == 1 )
  {
    v3 = BadgeWindowController::ComputeExpandedBadgePositionForView(
           (BadgeWindowController *)this,
           v6,
           (struct BadgePosition *)v10);
    if ( (int)v3 < 0 )
    {
      v4 = 769;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v3,
        v7,
        v8,
        v9);
      return v3;
    }
  }
  else
  {
    v3 = BadgeWindowController::ComputeCollapsedBadgePositionForView(
           (BadgeWindowController *)this,
           v6,
           (struct BadgePosition *)v10);
    if ( (int)v3 < 0 )
    {
      v4 = 773;
      goto LABEL_4;
    }
  }
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(this + 16) + 48))(
                 *(_DWORD *)(**(_DWORD **)(this + 16) + 48),
                 *(_DWORD *)(this + 16),
                 v10);
  if ( (int)v3 < 0 )
  {
    v4 = 775;
    goto LABEL_4;
  }
  return 0;
}
