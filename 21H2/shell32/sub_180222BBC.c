/*
 * XREFs of sub_180222BBC @ 0x180222BBC
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_1802122E0 @ 0x1802122E0 (sub_1802122E0.c)
 * Callees:
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 */

__int64 __fastcall sub_180222BBC(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 1392);
  if ( v1 )
  {
    if ( *(_DWORD *)(a1 + 1416) )
    {
      sub_18005832C(a1, 3u);
      v1 = *(_DWORD *)(a1 + 1392);
    }
    if ( v1 && *(_DWORD *)(a1 + 1396) )
      sub_18021FCF8((_QWORD *)a1, *(const CHAR **)(a1 + 1408), *(_DWORD *)(a1 + 1400));
  }
  return sub_18006BCD0(a1 + 328);
}
