/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180069E10
 * Callers:
 *     ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x18000828C (--$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     QueryUserAssocAndVerifyHash @ 0x180068304 (QueryUserAssocAndVerifyHash.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180069860 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z @ 0x1801E701C (--$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18041A6F0 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18041A824 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rsi
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  LPVOID v12; // rax
  _WORD *v14; // rax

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
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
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
      v14 = CoTaskMemAlloc(2 * v4);
      if ( v14 )
      {
        *(_QWORD *)(a1 + 16) = v4;
        *(_QWORD *)a1 = v14;
        *v14 = 0;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
    if ( v4 > v8 )
    {
      v9 = 2 * v8;
      if ( is_mul_ok(v8, 2uLL) )
      {
        v7 = 0;
      }
      else
      {
        v9 = v3;
        v7 = v5;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v10 = v9 - v8;
        v11 = v8 + 2048;
        if ( v10 <= 0x800 )
          v11 = v9;
        if ( v4 <= v11 )
          v4 = v11;
        v12 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v4);
        if ( v12 )
        {
          *(_QWORD *)(a1 + 16) = v4;
          *(_QWORD *)a1 = v12;
          return v7;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v7;
}
