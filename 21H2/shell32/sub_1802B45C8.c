/*
 * XREFs of sub_1802B45C8 @ 0x1802B45C8
 * Callers:
 *     sub_1802B456C @ 0x1802B456C (sub_1802B456C.c)
 *     sub_1802B524C @ 0x1802B524C (sub_1802B524C.c)
 *     sub_1803C1E00 @ 0x1803C1E00 (sub_1803C1E00.c)
 *     sub_1803C4768 @ 0x1803C4768 (sub_1803C4768.c)
 *     sub_18047F168 @ 0x18047F168 (sub_18047F168.c)
 *     sub_180481248 @ 0x180481248 (sub_180481248.c)
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 */

__int64 __fastcall sub_1802B45C8(__int64 *a1, const void *a2, _DWORD *a3)
{
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax

  v4 = sub_180043CB0(*a1, 0x7FFFFFFF, a2);
  v5 = v4;
  if ( a3 )
    *a3 = v4;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
