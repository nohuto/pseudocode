/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x699CFFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EnabledStateManager@details@wil@@QAE@XZ @ 0x6990B004 (--1EnabledStateManager@details@wil@@QAE@XZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x6990E921 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void __usercall wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__(wil::details *a1@<esi>)
{
  if ( wil::ProcessShutdownInProgress(a1) )
  {
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
  else
  {
    wil::details::EnabledStateManager::~EnabledStateManager((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
}
