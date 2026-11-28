/*
 * XREFs of ?RegisterBehaviorFactory@BehaviorEngineHelper@@QAEJPBGPAUIDuiBehaviorFactory@@@Z @ 0x1036F183
 * Callers:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SGJXZ @ 0x1036F137 (-Register@KeyboardNavigationBehaviorFactory@@SGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IAEJXZ @ 0x1036EE02 (-EnsureObject@BehaviorEngineHelper@@IAEJXZ.c)
 */

int __thiscall BehaviorEngineHelper::RegisterBehaviorFactory(
        void **this,
        const unsigned __int16 *a2,
        struct IDuiBehaviorFactory *a3)
{
  int result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, struct IDuiBehaviorFactory *))(*(_DWORD *)*this + 12))(
             *(_DWORD *)(*(_DWORD *)*this + 12),
             *this,
             L"KeyboardNavigation",
             a3);
  return result;
}
