/*
 * XREFs of sub_1803446F0 @ 0x1803446F0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall sub_1803446F0(ULONG *a1)
{
  SHChangeNotifyDeregister(*a1);
  return 1LL;
}
