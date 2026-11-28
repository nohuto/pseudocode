/*
 * XREFs of sub_180008B90 @ 0x180008B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008C8C @ 0x180008C8C (sub_180008C8C.c)
 */

__int64 __fastcall sub_180008B90(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  sub_180008C8C(
    -2147483646LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
    L"TestSyncManager",
    &xmmword_1807025F0);
  return 1LL;
}
