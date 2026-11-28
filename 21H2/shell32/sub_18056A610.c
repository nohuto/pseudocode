/*
 * XREFs of sub_18056A610 @ 0x18056A610
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18055F3C8 @ 0x18055F3C8 (sub_18055F3C8.c)
 *     sub_18056C738 @ 0x18056C738 (sub_18056C738.c)
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 * Callees:
 *     sub_180569F14 @ 0x180569F14 (sub_180569F14.c)
 */

__int64 __fastcall sub_18056A610(__int64 a1, int a2, int a3, __int64 a4, LPARAM lParam)
{
  WPARAM v6; // rcx
  __int64 result; // rax

  v6 = (int)sub_180569F14(a1, a2, a3);
  result = 0LL;
  if ( (v6 & 0x80000000) == 0LL )
  {
    SendMessageW(*(HWND *)(a1 + 16), 0x45Eu, v6, (unsigned int)lParam);
    return 1LL;
  }
  return result;
}
