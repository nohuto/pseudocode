/*
 * XREFs of sub_180028DD8 @ 0x180028DD8
 * Callers:
 *     sub_180028CF0 @ 0x180028CF0 (sub_180028CF0.c)
 *     sub_18059F18C @ 0x18059F18C (sub_18059F18C.c)
 * Callees:
 *     sub_18001F938 @ 0x18001F938 (sub_18001F938.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_18059F72C @ 0x18059F72C (sub_18059F72C.c)
 */

__int64 __fastcall sub_180028DD8(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // edx
  __int64 *v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v13; // rdx

  v4 = 0;
  v5 = (__int64 *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x10uLL) )
      v4 = sub_1800484CC(a1, 64LL, 16 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 > v10 >> 1 )
    {
      v13 = 2 * v10 - 1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 8) <= v10 >> 2 )
        goto LABEL_7;
      v13 = v10;
    }
    v4 = sub_18059F72C(a1, v13);
LABEL_7:
    if ( v4 >= 0 )
    {
      v11 = sub_18001F938(*v5, *(_DWORD *)(a1 + 4), a3);
      if ( *(_DWORD *)v11 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_DWORD *)(v11 + 4) = *a3;
        *(_QWORD *)(v11 + 8) = *a4;
        *(_DWORD *)v11 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
