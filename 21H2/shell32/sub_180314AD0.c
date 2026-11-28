/*
 * XREFs of sub_180314AD0 @ 0x180314AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180314AD0(__int64 a1)
{
  *(_DWORD *)(a1 + 96) = SendMessageW(*(HWND *)(a1 + 120), 0xB8u, 0LL, 0LL);
  return sub_18006A938((HWND *)(a1 + 120));
}
