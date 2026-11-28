/*
 * XREFs of sub_1803D9518 @ 0x1803D9518
 * Callers:
 *     sub_1803D8840 @ 0x1803D8840 (sub_1803D8840.c)
 *     sub_1803D8940 @ 0x1803D8940 (sub_1803D8940.c)
 *     sub_1803D8DD0 @ 0x1803D8DD0 (sub_1803D8DD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D9518(__int64 a1)
{
  return GetTickCount() - *(_DWORD *)(a1 + 80) > 0xBB8 ? 0x8000FFFF : 0;
}
