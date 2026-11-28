/*
 * XREFs of sub_18006BDC0 @ 0x18006BDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024F938 @ 0x18024F938 (sub_18024F938.c)
 */

__int64 __fastcall sub_18006BDC0(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 48) & 2) == 0 )
    return 2147500033LL;
  if ( *(_DWORD *)(a1 + 44) != 1 )
    return 1LL;
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 44), 3) != 4 )
    sub_18024F938(a1, 1LL);
  return 0LL;
}
