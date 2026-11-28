/*
 * XREFs of sub_1802249C0 @ 0x1802249C0
 * Callers:
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_180219E58 @ 0x180219E58 (sub_180219E58.c)
 *     sub_1802224E8 @ 0x1802224E8 (sub_1802224E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802249C0(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
  }
  return 1LL;
}
