/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18010B1EC
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010B150 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x18040994C (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18037FE34 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rsi
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  _WORD *v9; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  SIZE_T v14; // rdx
  HLOCAL v15; // rax

  v3 = -1LL;
  v4 = -1LL;
  v5 = -2147024362;
  if ( a2 + 1 >= a2 )
    v4 = a2 + 1;
  v7 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(
        a1,
        a2,
        a3,
        2147942934LL);
      if ( *(_QWORD *)a1 )
        v8 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v8 = 0LL;
      *(_QWORD *)(a1 + 16) = v8;
    }
    if ( !v8 )
    {
      if ( !is_mul_ok(v4, 2uLL) )
        return v5;
      v7 = 0;
      v9 = LocalAlloc(0, 2 * v4);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 16) = v4;
        *(_QWORD *)a1 = v9;
        *v9 = 0;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
    if ( v4 > v8 )
    {
      v11 = 2 * v8;
      if ( is_mul_ok(v8, 2uLL) )
      {
        v7 = 0;
      }
      else
      {
        v11 = v3;
        v7 = v5;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v12 = v11 - v8;
        v13 = v8 + 2048;
        if ( v12 <= 0x800 )
          v13 = v11;
        if ( v4 <= v13 )
          v4 = v13;
        v14 = 2 * v4;
        if ( *(_QWORD *)a1 )
          v15 = LocalReAlloc(*(HLOCAL *)a1, v14, 2u);
        else
          v15 = LocalAlloc(0, v14);
        if ( v15 )
        {
          *(_QWORD *)(a1 + 16) = v4;
          *(_QWORD *)a1 = v15;
          return v7;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v7;
}
