/*
 * XREFs of sub_180069028 @ 0x180069028
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x1800690C0 (SHUpdateRecycleBinIcon.c)
 */

BOOL __fastcall sub_180069028(__int64 a1, LPARAM a2)
{
  if ( !*(_BYTE *)(a1 + 686) )
  {
    *(_BYTE *)(a1 + 686) = 1;
    SetTimer(*(HWND *)(a1 + 136), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    SendMessageW(*(HWND *)(a1 + 136), 0x455u, 0LL, 0LL);
  }
  return PostMessageW(*(HWND *)(a1 + 224), 0x574u, 0LL, a2);
}
