/*
 * XREFs of ?delete_registry_watcher_state@details@wil@@YGXPAUregistry_watcher_state@12@@Z @ 0x69D0BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QAEXXZ @ 0x69D0B2F7 (-Release@registry_watcher_state@details@wil@@QAEXXZ.c)
 */

void __stdcall wil::details::delete_registry_watcher_state(
        wil::details *this,
        struct wil::details::registry_watcher_state *a2)
{
  wil::details::registry_watcher_state::Release(this);
}
