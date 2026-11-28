/*
 * XREFs of sub_1800200E8 @ 0x1800200E8
 * Callers:
 *     sub_18006A7E0 @ 0x18006A7E0 (sub_18006A7E0.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_18021FAF0 @ 0x18021FAF0 (sub_18021FAF0.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 */

void __fastcall sub_1800200E8(__int64 a1)
{
  int v2; // eax

  if ( (*(_DWORD *)(a1 + 800) & 0x10000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 632), 2uLL);
    v2 = *(_DWORD *)(a1 + 888);
    if ( (v2 & 2) != 0 )
    {
      sub_1800BE110(a1, 200LL, 0LL);
      v2 = *(_DWORD *)(a1 + 888);
    }
    if ( (v2 & 1) != 0 )
    {
      sub_1800BE110(a1, 208LL, 0LL);
      v2 = *(_DWORD *)(a1 + 888);
    }
    *(_DWORD *)(a1 + 800) &= ~0x10000u;
    if ( (v2 & 2) != 0 )
      sub_1800BE038(a1, L"SelectionChanged", 1LL);
  }
}
