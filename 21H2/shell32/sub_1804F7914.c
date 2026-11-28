/*
 * XREFs of sub_1804F7914 @ 0x1804F7914
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_1804F6A20 @ 0x1804F6A20 (sub_1804F6A20.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1804F6CE0 @ 0x1804F6CE0 (sub_1804F6CE0.c)
 *     sub_1804F8260 @ 0x1804F8260 (sub_1804F8260.c)
 *     sub_1804F8314 @ 0x1804F8314 (sub_1804F8314.c)
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 *     sub_1804F90F4 @ 0x1804F90F4 (sub_1804F90F4.c)
 */

__int64 __fastcall sub_1804F7914(__int64 a1)
{
  int *v2; // rax
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  volatile signed __int32 *v7; // rsi
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax

  KillTimer(*(HWND *)(a1 + 8), 3uLL);
  v2 = *(int **)(a1 + 1048);
  v3 = 0;
  v4 = *v2;
  if ( (*v2 & 4) != 0 )
  {
    v3 = sub_1804F8260(a1, (unsigned int)v2[9]);
    v2 = *(int **)(a1 + 1048);
    v4 = *v2;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = sub_1804F90F4((unsigned int)v2[8]);
    v2 = *(int **)(a1 + 1048);
    if ( v3 >= 0 )
      v3 = v5;
  }
  if ( (*(_BYTE *)v2 & 0x10) != 0 )
  {
    v6 = sub_1804F83D4(a1, (unsigned int)v2[12], (unsigned int)v2[13]);
    v2 = *(int **)(a1 + 1048);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*v2 & 8) != 0 )
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 5);
    if ( v7 )
    {
      _InterlockedIncrement(v7);
      v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 5);
    }
    v8 = sub_1804F8314(a1, v7);
    if ( v3 >= 0 )
      v3 = v8;
    if ( (**(_BYTE **)(a1 + 1048) & 1) != 0
      && (!v7 || (v9 = *(_QWORD *)(a1 + 1040)) == 0 || !(unsigned int)sub_180037F68(v9, 0LL)) )
    {
      v10 = sub_1804F85D0(a1);
      if ( v3 >= 0 )
        v3 = v10;
    }
  }
  else if ( (*v2 & 1) != 0 )
  {
    v11 = sub_1804F85D0(a1);
    if ( v3 >= 0 )
      v3 = v11;
  }
  sub_1804F6CE0(*(_QWORD *)(a1 + 1048));
  return (unsigned int)v3;
}
