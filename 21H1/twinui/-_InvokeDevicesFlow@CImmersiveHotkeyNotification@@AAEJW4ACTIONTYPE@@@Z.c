/*
 * XREFs of ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B9C5
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B7D7 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028132D (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AAEJXZ.c)
 */

int __thiscall CImmersiveHotkeyNotification::_InvokeDevicesFlow(CImmersiveHotkeyNotification *this, int a2)
{
  CImmersiveHotkeyNotification *v4; // ecx
  int v5; // esi
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( IsPPIEdition() )
    return 1;
  v9 = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v9) >= 0 && !v9 )
    return -2147023636;
  v5 = CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(v4);
  if ( v5 < 0 )
  {
    v6 = CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(this, a2);
    v5 = (int)v6;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        972,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v6,
        v7,
        v8,
        v9);
  }
  return v5;
}
