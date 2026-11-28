/*
 * XREFs of ??_Gregistry_watcher_state@details@wil@@QAEPAXI@Z @ 0x69D09331
 * Callers:
 *     ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QAE@XZ @ 0x69923417 (--1-$unique_ptr@Uregistry_watcher_state@details@wil@@U-$default_delete@Uregistry_watcher_state@d.c)
 *     ?Release@registry_watcher_state@details@wil@@QAEXXZ @ 0x69D0B2F7 (-Release@registry_watcher_state@details@wil@@QAEXXZ.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z @ 0x69D0B362 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1registry_watcher_state@details@wil@@QAE@XZ @ 0x69D08F6B (--1registry_watcher_state@details@wil@@QAE@XZ.c)
 */

wil::details::registry_watcher_state *__thiscall wil::details::registry_watcher_state::`scalar deleting destructor'(
        wil::details::registry_watcher_state *this,
        unsigned int a2)
{
  wil::details::registry_watcher_state::~registry_watcher_state(this);
  operator delete(this);
  return this;
}
