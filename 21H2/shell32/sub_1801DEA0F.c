/*
 * XREFs of sub_1801DEA0F @ 0x1801DEA0F
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE72C @ 0x1801DE72C (sub_1801DE72C.c)
 */

__int64 __fastcall sub_1801DEA0F(__int64 a1, __int64 a2)
{
  int v3; // eax

  sub_1801DE72C(*(_QWORD *)(a2 + 32), *(char **)(a2 + 64), *(_QWORD *)(a2 + 72));
  v3 = *(_DWORD *)(a2 + 80);
  if ( v3 >= 0 )
    v3 = -2147024322;
  *(_DWORD *)(a2 + 80) = v3;
  return 0LL;
}
