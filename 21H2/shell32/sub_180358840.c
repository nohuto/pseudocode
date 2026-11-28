/*
 * XREFs of sub_180358840 @ 0x180358840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180358840(__int64 a1)
{
  HWND *v1; // rbx

  v1 = (HWND *)(a1 + 344);
  *(_DWORD *)(a1 + 96) = SendMessageW(*(HWND *)(a1 + 344), 0xB8u, 0LL, 0LL);
  return sub_18006A938(v1);
}
