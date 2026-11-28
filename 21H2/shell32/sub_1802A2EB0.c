/*
 * XREFs of sub_1802A2EB0 @ 0x1802A2EB0
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_1802A3324 @ 0x1802A3324 (sub_1802A3324.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A2EB0(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
  }
  return 1LL;
}
