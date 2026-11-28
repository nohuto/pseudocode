/*
 * XREFs of sub_180450264 @ 0x180450264
 * Callers:
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_18004D250 @ 0x18004D250 (sub_18004D250.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180450264(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, int a5, int *a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h]

  HIDWORD(v10) = a3[1] + a5 * a4[1] / 96;
  LODWORD(v10) = a5 * *a4 / 96 + *a3;
  *(_QWORD *)a6 = v10;
  v6 = sub_18004D250(a1 + 72, a2, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 958, (int)"shell\\shell32\\listviewhost.cpp", v6);
  return v7;
}
