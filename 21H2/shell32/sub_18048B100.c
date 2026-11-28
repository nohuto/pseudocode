/*
 * XREFs of sub_18048B100 @ 0x18048B100
 * Callers:
 *     sub_18048E780 @ 0x18048E780 (sub_18048E780.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048B100(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // ecx
  int v5; // eax

  v3 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  if ( a2 == 1 )
    v4 = *(_DWORD *)(a1 + 64);
  else
    v4 = *(_DWORD *)(a1 + 68);
  v5 = 3;
  if ( v4 == v3 )
  {
    v5 = 2;
  }
  else if ( !v4 )
  {
    v5 = 1;
  }
  *a3 = v5;
  return 0LL;
}
