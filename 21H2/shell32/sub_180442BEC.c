/*
 * XREFs of sub_180442BEC @ 0x180442BEC
 * Callers:
 *     sub_180441580 @ 0x180441580 (sub_180441580.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_180444168 @ 0x180444168 (sub_180444168.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180442BEC(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  char *v10; // rax
  char *v11; // rbp
  char *v12; // rcx
  char *v13; // rbx
  unsigned int v14; // ebp
  __int64 v15; // r14
  __int128 *v16; // rbx
  __int128 v17; // xmm1

  v4 = a2;
  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = (char *)sub_180114E20(v9);
  if ( v10 )
  {
    *(_QWORD *)v10 = v4;
    v11 = v10 + 8;
    `eh vector constructor iterator'(v10 + 8, 16LL, v4, (void (*)(void *))unknown_libname_838);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = v4;
  v12 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v12 )
  {
    v13 = v12 - 8;
    `eh vector destructor iterator'(v12, 16LL, *((_QWORD *)v12 - 1), (void (*)(void *))sub_1801E7900);
    sub_180114464(v13);
  }
  *(_QWORD *)(a1 + 16) = v11;
  result = 0LL;
  v14 = 0;
  if ( (_DWORD)v4 )
  {
    v15 = 0LL;
    do
    {
      v16 = (__int128 *)(v15 + *(_QWORD *)(a1 + 16));
      v17 = *v16;
      *v16 = 0LL;
      CoTaskMemFree((LPVOID)v17);
      result = sub_180444168(v16, a3 + 16LL * v14);
      if ( (int)result < 0 )
        break;
      ++v14;
      v15 += 16LL;
    }
    while ( v14 < (unsigned int)v4 );
  }
  return result;
}
