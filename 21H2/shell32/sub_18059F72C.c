/*
 * XREFs of sub_18059F72C @ 0x18059F72C
 * Callers:
 *     sub_180028DD8 @ 0x180028DD8 (sub_180028DD8.c)
 * Callees:
 *     sub_18001F938 @ 0x18001F938 (sub_18001F938.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 */

__int64 __fastcall sub_18059F72C(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r14
  unsigned int i; // ebp
  __int64 v7; // rdi
  __int64 v9[7]; // [rsp+20h] [rbp-38h] BYREF

  v9[0] = 0LL;
  if ( is_mul_ok(a2, 0x10uLL) )
  {
    v4 = sub_1800484CC(a1, 64, 16LL * a2, v9);
    if ( v4 >= 0 )
    {
      v5 = v9[0];
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = *(_QWORD *)(a1 + 16) + 16LL * i;
        if ( *(_DWORD *)v7 == 1 )
          *(_OWORD *)sub_18001F938(v5, a2, (_DWORD *)(v7 + 4)) = *(_OWORD *)v7;
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
