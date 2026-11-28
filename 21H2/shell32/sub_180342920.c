/*
 * XREFs of sub_180342920 @ 0x180342920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180342920(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rcx

  if ( a2 >= 6 )
    return 2147942487LL;
  _mm_lfence();
  v3 = off_1805F9130[a2];
  *(_OWORD *)a3 = *(_OWORD *)v3;
  *(_DWORD *)(a3 + 16) = *((_DWORD *)v3 + 4);
  return 0LL;
}
