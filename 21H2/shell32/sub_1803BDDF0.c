/*
 * XREFs of sub_1803BDDF0 @ 0x1803BDDF0
 * Callers:
 *     sub_18015A510 @ 0x18015A510 (sub_18015A510.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1803BE2A8 @ 0x1803BE2A8 (sub_1803BE2A8.c)
 */

__int64 __fastcall sub_1803BDDF0(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  sub_180048740((volatile __int64 *)(a1 + 96), a2);
  sub_180048740((volatile __int64 *)(a1 + 104), a3);
  *(_DWORD *)(a1 + 88) = a4;
  sub_1803BE2A8(a1);
  return 0LL;
}
