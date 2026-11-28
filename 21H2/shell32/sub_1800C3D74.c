/*
 * XREFs of sub_1800C3D74 @ 0x1800C3D74
 * Callers:
 *     sub_180134240 @ 0x180134240 (sub_180134240.c)
 *     sub_180134428 @ 0x180134428 (sub_180134428.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C3E18 @ 0x1800C3E18 (sub_1800C3E18.c)
 *     sub_1800C3ED8 @ 0x1800C3ED8 (sub_1800C3ED8.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C3D74(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rax
  int v10; // ebx
  void *v11; // rax
  void *v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  LPVOID *p_lpMem; // [rsp+30h] [rbp-38h]
  void *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  LPVOID lpMem; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]

  v15 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v17 = 0LL;
  v18 = 1;
  v8 = sub_1800C3F6C(a1, &v15, &v17);
  if ( v18 )
  {
    v11 = *p_lpMem;
    *p_lpMem = v17;
    if ( v11 )
      sub_180069DF0(v11);
  }
  if ( v8 < 0 )
  {
    v10 = -2147024875;
    if ( v8 != -2147024875 )
    {
      sub_1800D1940(retaddr, 4093LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v8);
      v10 = v8;
    }
  }
  else
  {
    v9 = sub_1800C3ED8(lpMem, v15, a2, v14);
    v10 = sub_1800C3E18(a1, v9, a3, a4);
    if ( v10 >= 0 )
      v10 = 0;
  }
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    sub_180069DF0(v12);
  return (unsigned int)v10;
}
