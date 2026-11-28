/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$21 @ 0x1802BDE55
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18004D208 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch_21(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx

  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 256),
    *(const struct wil::ResultException **)(a2 + 48));
  v3 = *(_BYTE **)(a2 + 264);
  memset_0(v3, 0, 0x90uLL);
  *v3 = 0;
  v3[136] = 0;
  return 0LL;
}
