/*
 * XREFs of sub_18029B240 @ 0x18029B240
 * Callers:
 *     sub_18029B3DA @ 0x18029B3DA (sub_18029B3DA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029B240(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  return sub_18001757C((__int64 *)(a1 + 24));
}
