/*
 * XREFs of sub_18044E3A8 @ 0x18044E3A8
 * Callers:
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C3ED8 @ 0x1800C3ED8 (sub_1800C3ED8.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044E3A8(__int64 a1, POINT *a2, _DWORD *a3)
{
  int v5; // edi
  void *v6; // rcx
  unsigned int v7; // ebx
  void *v8; // rcx
  __int64 v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  LPVOID *p_lpMem; // [rsp+30h] [rbp-30h]
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  LPVOID lpMem; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 96;
  v12 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v14 = 0LL;
  v15 = 1;
  v5 = sub_1800C3F6C(a1, &v12, &v14);
  if ( v15 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v14;
    if ( v6 )
      sub_180069DF0(v6);
  }
  if ( v5 >= 0 )
  {
    v9 = sub_1800C3ED8((__int64)lpMem, v12, a2, v11);
    v8 = lpMem;
    *a3 = *((_DWORD *)lpMem + 5 * v9 + 4);
    v7 = 0;
  }
  else
  {
    v7 = -2147024875;
    if ( v5 != -2147024875 )
    {
      sub_1800D1940((int)retaddr, 881, (int)"shell\\shell32\\listviewhost.cpp", v5);
      v7 = v5;
    }
    v8 = lpMem;
  }
  lpMem = 0LL;
  if ( v8 )
    sub_180069DF0(v8);
  return v7;
}
