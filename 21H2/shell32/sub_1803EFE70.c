/*
 * XREFs of sub_1803EFE70 @ 0x1803EFE70
 * Callers:
 *     sub_1803EE950 @ 0x1803EE950 (sub_1803EE950.c)
 *     sub_1803EFC0C @ 0x1803EFC0C (sub_1803EFC0C.c)
 * Callees:
 *     sub_1803EFFAC @ 0x1803EFFAC (sub_1803EFFAC.c)
 */

void __fastcall sub_1803EFE70(__int64 a1, HWND a2)
{
  if ( !*(_DWORD *)(a1 + 304) )
  {
    if ( (unsigned int)sub_1803EFFAC() )
      *(_QWORD *)(a1 + 296) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
