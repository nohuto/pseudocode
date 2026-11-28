/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$5 @ 0x1802D64EF
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18004D208 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 160),
    *(const struct wil::ResultException **)(a2 + 40));
  return 0LL;
}
