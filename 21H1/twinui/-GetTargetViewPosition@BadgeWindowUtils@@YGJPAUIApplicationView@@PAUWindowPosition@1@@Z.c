/*
 * XREFs of ?GetTargetViewPosition@BadgeWindowUtils@@YGJPAUIApplicationView@@PAUWindowPosition@1@@Z @ 0x1023EEA9
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CAE0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePo.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePosition@@@Z @ 0x1023CD00 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UAGJPAUIApplicationView@@PAUBadgePos.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YG?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x1023EE70 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YG-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 */

void *__fastcall BadgeWindowUtils::GetTargetViewPosition(int a1, _DWORD *a2)
{
  void *v4; // eax
  void *v5; // esi
  void *result; // eax
  void *v7; // eax
  _DWORD *v8; // edi
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+18h] [ebp-10h]
  int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  a2[4] = 100;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 116))(
                 *(_DWORD *)(*(_DWORD *)a1 + 116),
                 a1,
                 &v12);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v4,
      v9,
      v10,
      v11);
    return v5;
  }
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 64))(
                 *(_DWORD *)(*(_DWORD *)a1 + 64),
                 a1,
                 &v13);
  v5 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v7,
      v9,
      v10,
      v11);
    return v5;
  }
  a2[4] = BadgeWindowUtils::GetNearestSupportedScaleFactor(v12);
  *a2 = v13;
  v8 = a2 + 1;
  result = 0;
  *v8++ = v14;
  *v8 = v15;
  v8[1] = v16;
  return result;
}
