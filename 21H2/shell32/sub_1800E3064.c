/*
 * XREFs of sub_1800E3064 @ 0x1800E3064
 * Callers:
 *     sub_1800E2F08 @ 0x1800E2F08 (sub_1800E2F08.c)
 *     sub_1803D0220 @ 0x1803D0220 (sub_1803D0220.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1800E3064(__int64 a1)
{
  LRESULT result; // rax

  if ( (*(_BYTE *)(a1 + 1252) & 8) != 0 )
  {
    result = SendMessageW(*(HWND *)(a1 + 1128), 0xC2u, 0LL, (LPARAM)&pszStart);
    *(_DWORD *)(a1 + 1252) &= ~8u;
  }
  return result;
}
