/*
 * XREFs of sub_18058B09C @ 0x18058B09C
 * Callers:
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_1804CF184 @ 0x1804CF184 (sub_1804CF184.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_18058A560 @ 0x18058A560 (sub_18058A560.c)
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 *     sub_18058BEE4 @ 0x18058BEE4 (sub_18058BEE4.c)
 *     sub_1805AAF9C @ 0x1805AAF9C (sub_1805AAF9C.c)
 */

char __fastcall sub_18058B09C(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v4; // ebx
  signed int v5; // eax
  int v6; // ecx
  int v7; // r9d
  int v8; // edi
  int i; // r12d
  BOOL v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE lpMem[20]; // [rsp+2Ch] [rbp-D4h]
  _WORD v20[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v21[264]; // [rsp+250h] [rbp+150h] BYREF

  v2 = a1;
  LOBYTE(a1) = 1;
  sub_1805AAF9C(a1);
  sub_180092E30(v20, 260LL, a2);
  v4 = 0;
  v5 = SHELL32_901(8, (LPARAM)&v17);
  v6 = v17;
  if ( v5 < 0 )
    v6 = 1;
  *(_DWORD *)&lpMem[16] = 0;
  v17 = v6;
  v18 = v6;
  *(_OWORD *)lpMem = 0LL;
  *(_QWORD *)&lpMem[12] = sub_180114E20(saturated_mul(v6, 0x214uLL));
  if ( *(_QWORD *)&lpMem[12] )
  {
    v8 = sub_18058A8F0(v2, (__int64)v20, (_WORD *)(v2 + 72), v7);
    for ( i = 1; v8 >= 0; ++i )
    {
      if ( v4 >= v17 )
        break;
      v10 = sub_18058A560(v4, v2 + 72, *(_QWORD *)&lpMem[12] + 532LL * v4);
      v11 = v4 + 1;
      if ( !v10 )
        v11 = v4;
      v4 = v11;
      if ( v11 < v17 )
      {
        if ( i == v17 + 10 )
        {
          v8 = sub_180092E30((_WORD *)(v2 + 72), 260LL, (__int64)v20);
          if ( v8 >= 0 )
          {
            while ( v4 < v17 )
              sub_18058A560(v12, (__int64)v20, *(_QWORD *)&lpMem[12] + 532LL * v4++);
          }
        }
        else
        {
          if ( v10 )
            sub_180092E30(v20, 260LL, v2 + 72);
          v8 = sub_180092E30(v21, 260LL, v2 + 72);
          if ( v8 >= 0 )
            v8 = sub_18058A8F0(v2, (__int64)v21, (_WORD *)(v2 + 72), v13);
        }
      }
    }
    SHELL32_901(6, (LPARAM)&v18);
    if ( *(_QWORD *)(v2 + 600) )
    {
      for ( j = v18 - 1; j >= *(int *)lpMem; --j )
        sub_18058BEE4(*(_QWORD *)(v2 + 600), *(_QWORD *)&lpMem[12] + 532LL * j);
    }
    sub_180069DF0(*(LPVOID *)&lpMem[12]);
    if ( lpMem[5] )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  sub_1804CF184();
  return 1;
}
