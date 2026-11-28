/*
 * XREFs of ?CreateBehavior@BehaviorEngineHelper@@QAEJPBG0PAVValue@DirectUI@@PAPAUIDuiBehavior@@@Z @ 0x10377C92
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IAEJXZ @ 0x1036EE02 (-EnsureObject@BehaviorEngineHelper@@IAEJXZ.c)
 */

int __thiscall BehaviorEngineHelper::CreateBehavior(
        void **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Value *a4,
        struct IDuiBehavior **a5)
{
  int result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, const wchar_t *, _DWORD, struct IDuiBehavior **))(*(_DWORD *)*this + 20))(
             *(_DWORD *)(*(_DWORD *)*this + 20),
             *this,
             L"PVL",
             L"AnimationTrap",
             0,
             a5);
  return result;
}
