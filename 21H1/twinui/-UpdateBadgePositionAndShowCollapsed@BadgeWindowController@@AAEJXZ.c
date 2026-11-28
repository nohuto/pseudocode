/*
 * XREFs of ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ @ 0x1023E909
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EBF0 (-WindowPositionChanged@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_3013c63de444e258a0b7e851440748d3_::operator() @ 0x1023C632 (_lambda_3013c63de444e258a0b7e851440748d3_--operator().c)
 *     ?UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z @ 0x1023E98A (-UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z.c)
 */

void *__thiscall BadgeWindowController::UpdateBadgePositionAndShowCollapsed(BadgeWindowController *this)
{
  char v2; // bl
  void *updated; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  BadgeWindowController *v9; // [esp+10h] [ebp-14h] BYREF
  char v10; // [esp+14h] [ebp-10h]
  int v11; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v9 = this;
  v2 = 1;
  v10 = 1;
  v11 = 0;
  updated = (void *)BadgeWindowController::UpdateBadgeState(this, 0);
  if ( (int)updated < 0 )
  {
    v4 = 756;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      updated,
      v6,
      v7,
      v8);
    goto LABEL_7;
  }
  updated = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 12))(
                      *(_DWORD *)(**((_DWORD **)this + 4) + 12),
                      *((_DWORD *)this + 4));
  if ( (int)updated < 0 )
  {
    v4 = 757;
    goto LABEL_5;
  }
  updated = 0;
  v10 = 0;
  v2 = 0;
LABEL_7:
  v11 = -1;
  if ( v2 )
  {
    v10 = 0;
    lambda_3013c63de444e258a0b7e851440748d3_::operator()(&v9);
  }
  return updated;
}
