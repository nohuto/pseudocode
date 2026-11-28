/*
 * XREFs of ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140073B34
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140073040 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14003490C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memmove_0 @ 0x140048D8A (memmove_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400680A4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x140077058 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400770D0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x140077100 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemManagedAccountUtil::ScrambleString(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  unsigned int v6; // esi
  __int64 v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int16 v18; // [rsp+68h] [rbp+10h] BYREF
  __int16 v19; // [rsp+6Ah] [rbp+12h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v14,
         &pPassword,
         -1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    v5 = a1[1];
    v6 = 0;
    if ( v5 )
    {
      v7 = 0LL;
      while ( 1 )
      {
        v8 = (unsigned int)(rand() % (v5 - v7));
        v18 = *(_WORD *)(*a1 + 2 * v8);
        v19 = 0;
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v14, &v18);
        v3 = v2;
        if ( v2 < 0 )
          break;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
        v9 = a1[1];
        if ( v8 >= v9 )
        {
          v3 = -2147418113;
          v4 = 66LL;
          v12 = 2147549183LL;
          goto LABEL_22;
        }
        v10 = 1LL;
        if ( v9 - v8 <= 1 )
          v10 = v9 - v8;
        if ( v10 )
        {
          memmove_0((void *)(*a1 + 2 * v8), (const void *)(*a1 + 2 * (v10 + v8)), 2 * (v9 - v10 - v8));
          a1[1] -= v10;
          v9 = a1[1];
        }
        v7 = ++v6;
        *(_WORD *)(*a1 + 2 * v9) = 0;
        if ( v6 >= v5 )
          goto LABEL_12;
      }
      v4 = 65LL;
    }
    else
    {
LABEL_12:
      v11 = v15;
      if ( v15 == -1 )
      {
        if ( v14 )
        {
          do
            ++v11;
          while ( *(_WORD *)(v14 + 2 * v11) );
        }
        else
        {
          v11 = 0LL;
        }
      }
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1,
             v14,
             v11);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_24;
      }
      v4 = 68LL;
    }
  }
  else
  {
    v4 = 59LL;
  }
  v12 = (unsigned int)v2;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)v12);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
