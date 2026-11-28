/*
 * XREFs of sub_1804793C0 @ 0x1804793C0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 */

__int64 __fastcall sub_1804793C0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = SHRestricted(REST_NONETCONNECTDISCONNECT) != 0 ? 2 : 0;
  return 0LL;
}
