/*
 * XREFs of ?ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023E2D0
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AAEXXZ @ 0x1023E0B7 (-ReevaluateTargetView@BadgeWindowController@@AAEXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z @ 0x1023E14B (-RefreshViewAttachment@BadgeWindowController@@AAEJPAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB20 (-ViewGainedForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC129 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?IsForegroundView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D58D (-IsForegroundView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D5EB (-IsForegroundViewOwnedToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 */

bool __thiscall BadgeWindowController::ShouldAttachToView(BadgeWindowController *this, int **a2)
{
  bool v3; // bl
  int *v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h]
  int v12; // [esp+18h] [ebp-14h]
  _DWORD v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  v3 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v14 = 0;
  if ( (BadgeWindowController::IsForegroundView(this, a2) || BadgeWindowController::IsForegroundViewOwnedToView(
                                                               this,
                                                               a2))
    && !*((_BYTE *)this + 28) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v4 = *a2;
    v11 = -1;
    v12 = -1;
    if ( ((int (__thiscall *)(int, int **, int *))v4[47])(v4[47], a2, &v10) >= 0 )
    {
      if ( v10 )
      {
        if ( !ApplicationViewHelpers::HasRootSwitchableOwner(a2) )
        {
          v5 = (void *)((int (__thiscall *)(int, int **, _DWORD *))(*a2)[48])((*a2)[48], a2, v13);
          if ( v5 != (void *)-2147023728 )
          {
            if ( (int)v5 >= 0 )
            {
              v3 = v13[0] != 0;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                v5,
                v7,
                v8,
                v9);
              v3 = 1;
            }
          }
        }
      }
    }
  }
  v14 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v3;
}
