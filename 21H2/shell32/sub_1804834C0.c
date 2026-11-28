/*
 * XREFs of sub_1804834C0 @ 0x1804834C0
 * Callers:
 *     sub_180481340 @ 0x180481340 (sub_180481340.c)
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180481AA0 @ 0x180481AA0 (sub_180481AA0.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804834C0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(a1 + 44) == 2 )
      return result;
    result = 2147500037LL;
  }
  if ( (_DWORD)result == -2147467259 )
    return 2147943623LL;
  return result;
}
