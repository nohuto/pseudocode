/*
 * XREFs of Windows::Internal::SyncRootHelpers::_dynamic_initializer_for__s_syncRootManagerRegistryPath___100 @ 0x698A48A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int Windows::Internal::SyncRootHelpers::_dynamic_initializer_for__s_syncRootManagerRegistryPath___100()
{
  dword_69D456FC = 0;
  return atexit(Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath___100);
}
