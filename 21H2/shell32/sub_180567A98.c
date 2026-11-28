/*
 * XREFs of sub_180567A98 @ 0x180567A98
 * Callers:
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 *     sub_180567690 @ 0x180567690 (sub_180567690.c)
 *     sub_180567770 @ 0x180567770 (sub_180567770.c)
 *     sub_180567C1C @ 0x180567C1C (sub_180567C1C.c)
 *     sub_180568330 @ 0x180568330 (sub_180568330.c)
 *     sub_180568820 @ 0x180568820 (sub_180568820.c)
 *     sub_180568950 @ 0x180568950 (sub_180568950.c)
 *     sub_180568D90 @ 0x180568D90 (sub_180568D90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180567A98(__int64 a1, __int64 a2, signed int a3, __int64 a4)
{
  __int64 v6; // rcx
  signed int v9; // ebx
  signed int v10; // edx
  unsigned int v11; // ecx

  *(_WORD *)a4 = 3;
  *(_DWORD *)(a4 + 8) = a3 + 1;
  v6 = *(_QWORD *)(a1 + 80);
  if ( a2 )
  {
    if ( a2 == *(_QWORD *)(v6 + 16) )
      *(_DWORD *)(a4 + 8) = (a3 + 1) | 0x80000000;
    return 0LL;
  }
  v9 = SendMessageW(*(HWND *)(v6 + 16), 0x418u, 0LL, 0LL);
  v10 = SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 16LL), 0x418u, 0LL, 0LL) + v9;
  if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 72) )
    v10 = v9;
  v11 = *(_DWORD *)(a4 + 8) | 0x80000000;
  if ( a3 >= v9 )
    v11 = *(_DWORD *)(a4 + 8) - v9;
  if ( a3 == -1 )
    v11 = v10;
  *(_DWORD *)(a4 + 8) = v11;
  if ( a3 < v10 )
    return 0LL;
  return 2147500037LL;
}
