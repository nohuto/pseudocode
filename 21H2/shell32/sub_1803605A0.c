/*
 * XREFs of sub_1803605A0 @ 0x1803605A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803605A0(__int64 a1, int a2, int a3)
{
  int v3; // eax

  *(_DWORD *)(a1 + 104) = 0;
  v3 = 0;
  if ( a2 )
  {
    v3 = 2048;
    *(_DWORD *)(a1 + 104) = 2048;
  }
  if ( a3 )
    *(_DWORD *)(a1 + 104) = v3 | 0x1000;
  return 0LL;
}
