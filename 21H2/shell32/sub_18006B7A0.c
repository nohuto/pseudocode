/*
 * XREFs of sub_18006B7A0 @ 0x18006B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006B7A0(__int64 a1, __int64 a2, __int64 a3)
{
  return QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           a2,
           a3);
}
