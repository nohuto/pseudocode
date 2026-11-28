/*
 * XREFs of sub_1805A384C @ 0x1805A384C
 * Callers:
 *     sub_1805A4964 @ 0x1805A4964 (sub_1805A4964.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A1744 @ 0x1805A1744 (sub_1805A1744.c)
 *     sub_1805A3AE8 @ 0x1805A3AE8 (sub_1805A3AE8.c)
 */

__int64 __fastcall sub_1805A384C(int *a1, __int64 a2, __int64 a3, char a4, const WCHAR *a5)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  int v11; // ebx
  int v12; // edx
  int v14; // eax
  __int64 v15; // rbx
  __time64_t v16; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v7 = sub_1805A1744((__int64)a1, a2, a5);
  v10 = v7;
  if ( !v7 )
  {
    v11 = -2147418113;
    v12 = 1284;
LABEL_3:
    sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
    return (unsigned int)v11;
  }
  if ( a4 )
  {
    v14 = *a1;
  }
  else
  {
    v15 = *(_QWORD *)(v7 + 32);
    v16 = time64(0LL);
    v14 = *(_DWORD *)(v10 + 40) + (int)o__difftime64(v16, v15);
  }
  LOBYTE(v9) = 1;
  *(_DWORD *)(v10 + 40) = v14;
  v11 = sub_1805A3AE8(v8, v10, v9);
  if ( v11 < 0 )
  {
    v12 = 1286;
    goto LABEL_3;
  }
  return 0LL;
}
