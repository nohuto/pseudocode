/*
 * XREFs of sub_18048E51C @ 0x18048E51C
 * Callers:
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 *     sub_18048CFD8 @ 0x18048CFD8 (sub_18048CFD8.c)
 *     sub_18048D338 @ 0x18048D338 (sub_18048D338.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048E51C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  int v5; // edx

  v3 = 0;
  *a3 = 0;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
    return 2147942487LL;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * a2);
  if ( v5 == -1 )
    return 1;
  else
    *a3 = v5;
  return v3;
}
