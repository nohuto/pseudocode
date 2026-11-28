/*
 * XREFs of ??$IsSubclassOf@VAnimatedTouchButton@@@@YGHPAVElement@DirectUI@@@Z @ 0x1040520B
 * Callers:
 *     ?InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10405550 (-InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnkn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<AnimatedTouchButton>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           AnimatedTouchButton::s_pClassInfo);
}
