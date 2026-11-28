/*
 * XREFs of sub_180209700 @ 0x180209700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180209700(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 1064) )
  {
    *(_DWORD *)(a1 + 1068) = 0;
    *(_DWORD *)(a1 + 1064) = 1;
    SetTimer(*(HWND *)(a1 + 304), 0xBuLL, 0x3E8u, 0LL);
  }
  return 0LL;
}
