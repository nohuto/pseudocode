/*
 * XREFs of sub_18030F900 @ 0x18030F900
 * Callers:
 *     sub_18030E2B0 @ 0x18030E2B0 (sub_18030E2B0.c)
 *     sub_18030E2C0 @ 0x18030E2C0 (sub_18030E2C0.c)
 *     sub_18030F9F8 @ 0x18030F9F8 (sub_18030F9F8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 *     sub_1802BC21C @ 0x1802BC21C (sub_1802BC21C.c)
 *     sub_1802BCADC @ 0x1802BCADC (sub_1802BCADC.c)
 */

__int64 __fastcall sub_18030F900(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // r13d
  int v6; // esi
  int v7; // ebx
  unsigned int v8; // r14d
  int *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  BOOL v13; // ebx
  int v14; // eax
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  v3 = a2;
  ++*(_DWORD *)(a1 + 36);
  v6 = 0;
  v7 = sub_1802BBB88(*(_QWORD *)(a1 + 16), &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    do
    {
      v9 = *(int **)(a1 + 80);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v6 >= v10 )
        break;
      v11 = v3;
      v12 = *(_DWORD *)sub_180040E20((__int64)v9, v6);
      do
      {
        if ( v11 >= v8 )
          break;
        v13 = 0;
        if ( a3 )
          v13 = !sub_1802BC21C(*(_QWORD *)(a1 + 16), v12, v11);
        v14 = sub_1802BCADC(*(_QWORD *)(a1 + 16), v12, v11++, v13, 1, 0LL);
        v7 = v14;
      }
      while ( v14 >= 0 );
      v3 = v17;
      ++v6;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 48) = v8;
  }
  return (unsigned int)v7;
}
