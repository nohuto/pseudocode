/*
 * XREFs of sub_180272114 @ 0x180272114
 * Callers:
 *     sub_180106BF4 @ 0x180106BF4 (sub_180106BF4.c)
 *     SHELL32_763 @ 0x180272DA0 (SHELL32_763.c)
 *     sub_1802EDAB0 @ 0x1802EDAB0 (sub_1802EDAB0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180106BF4 @ 0x180106BF4 (sub_180106BF4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 */

__int64 __fastcall sub_180272114(__int64 a1, __int64 a2, unsigned int a3, IID *a4, void **ppv)
{
  __int64 v6; // rbp
  int v7; // r15d
  int v8; // ebx
  void **v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // r14
  void **v14; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h]

  hMem = 0LL;
  v6 = a3;
  v7 = a1;
  v17 = a2;
  *ppv = 0LL;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v8 = sub_1800484CC(a1, 64, 8LL * a3, &hMem);
    if ( v8 >= 0 )
    {
      v9 = (void **)hMem;
      v10 = 0LL;
      v11 = v17;
      do
      {
        if ( (unsigned int)v10 >= (unsigned int)v6 )
          break;
        v12 = sub_180106BF4(v7, v11 + 96 * v10, (__int64)&stru_180623698, &v9[v10]);
        v10 = (unsigned int)(v10 + 1);
        v8 = v12;
      }
      while ( v12 >= 0 );
      v13 = v6;
      if ( v8 >= 0 )
        v8 = sub_180272228(v7, 0, 0, (int)v9, v6, a4, ppv);
      if ( (_DWORD)v6 )
      {
        v14 = v9;
        do
        {
          if ( *v14 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)*v14 + 16LL))(*v14);
          ++v14;
          --v13;
        }
        while ( v13 );
      }
      LocalFree(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
