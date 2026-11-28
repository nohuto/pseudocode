/*
 * XREFs of sub_1803FB150 @ 0x1803FB150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803FB150(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rax

  result = 2147500037LL;
  if ( a2 < 0xB )
  {
    _mm_lfence();
    v4 = off_1805D3CF0[3 * a2];
    *(_OWORD *)a3 = *(_OWORD *)v4;
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(v4 + 16);
    return 0LL;
  }
  return result;
}
