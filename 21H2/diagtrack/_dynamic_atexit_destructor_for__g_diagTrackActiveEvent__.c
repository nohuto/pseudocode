/*
 * XREFs of _dynamic_atexit_destructor_for__g_diagTrackActiveEvent__ @ 0x1802D8BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18010D4E0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall dynamic_atexit_destructor_for__g_diagTrackActiveEvent__(__int64 a1, void *a2)
{
  if ( g_diagTrackActiveEvent )
    wil::details::CloseHandle(g_diagTrackActiveEvent, a2);
}
