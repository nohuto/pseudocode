/*
 * XREFs of sub_1803F96E8 @ 0x1803F96E8
 * Callers:
 *     sub_1803F5910 @ 0x1803F5910 (sub_1803F5910.c)
 *     sub_1803F5920 @ 0x1803F5920 (sub_1803F5920.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_1803F96E8(__int64 a1)
{
  HWND v2; // rcx

  sub_180034C18((__int64 *)(a1 + 272));
  sub_180034C18((__int64 *)(a1 + 280));
  sub_180034C18((__int64 *)(a1 + 288));
  v2 = *(HWND *)(a1 + 104);
  *(_DWORD *)(a1 + 120) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  return 0LL;
}
