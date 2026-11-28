/*
 * XREFs of sub_18042954C @ 0x18042954C
 * Callers:
 *     sub_1804285B0 @ 0x1804285B0 (sub_1804285B0.c)
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     sub_180429930 @ 0x180429930 (sub_180429930.c)
 */

void __fastcall sub_18042954C(__int64 a1, HWND a2)
{
  if ( !*(_DWORD *)(a1 + 280) )
  {
    if ( (unsigned int)sub_180429930() )
      *(_QWORD *)(a1 + 272) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
