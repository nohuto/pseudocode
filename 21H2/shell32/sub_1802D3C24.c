/*
 * XREFs of sub_1802D3C24 @ 0x1802D3C24
 * Callers:
 *     sub_1802D408C @ 0x1802D408C (sub_1802D408C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802D3400 @ 0x1802D3400 (sub_1802D3400.c)
 *     sub_1802D5904 @ 0x1802D5904 (sub_1802D5904.c)
 *     sub_1802D5C80 @ 0x1802D5C80 (sub_1802D5C80.c)
 */

__int64 __fastcall sub_1802D3C24(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // esi
  int v10; // edx
  int v11; // r9d
  int v12; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = sub_180114470(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1802D3400((__int64)v6, a1);
    *v7 = &off_1805CA560;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v10 = 1739;
    v11 = -2147024882;
LABEL_8:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\drvx.cpp", v11);
    goto LABEL_10;
  }
  v12 = sub_1802D5904(v7, a2);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    v10 = 1740;
    goto LABEL_8;
  }
  v8 = 0LL;
  *a3 = v7;
  v9 = 0;
LABEL_10:
  if ( v8 )
    sub_1802D5C80(v8);
  return v9;
}
