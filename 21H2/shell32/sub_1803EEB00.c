/*
 * XREFs of sub_1803EEB00 @ 0x1803EEB00
 * Callers:
 *     sub_18015B420 @ 0x18015B420 (sub_18015B420.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 */

__int64 __fastcall sub_1803EEB00(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = 1;
  sub_18006A938((HWND *)(a1 + 112));
  *(_DWORD *)(a1 + 220) = 0;
  return 0LL;
}
