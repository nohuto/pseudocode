/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140071AA0
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074830 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140030484 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Close@SecureZeroData@details@wil@@SAXU123@@Z @ 0x140035934 (-Close@SecureZeroData@details@wil@@SAXU123@@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     memmove_0 @ 0x14004762A (memmove_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140071E58 (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140072594 (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x1400729A4 (-ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x140075AB8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140075B30 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x140075B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     GenerateRandomChars @ 0x14009929C (GenerateRandomChars.c)
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexPassword(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  int RandomChars; // eax
  unsigned int v4; // edi
  __int64 v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // ebx
  char v10; // si
  int i; // ebx
  int v12; // edi
  unsigned __int16 **v13; // rdx
  int ComplexSuffix; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r9
  SystemManagedAccountUtil *v23; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v24; // [rsp+28h] [rbp-41h]
  __int64 v25; // [rsp+30h] [rbp-39h]
  _WORD v26[4]; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int128 v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+50h] [rbp-19h]
  _QWORD v29[2]; // [rsp+60h] [rbp-9h] BYREF
  _WORD v30[16]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v30, 15LL);
  v4 = RandomChars;
  if ( RandomChars >= 0 )
  {
    v29[0] = v30;
    v6 = -1LL;
    do
      ++v6;
    while ( v30[v6] );
    v23 = 0LL;
    v29[1] = 2 * v6;
    v24 = 0LL;
    v25 = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v23,
           v30,
           -1LL);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0;
      for ( i = 0; ; i = v12 )
      {
        v12 = SystemManagedAccountUtil::ValidatePassword(v23, v8);
        if ( v12 >= 0 )
          break;
        switch ( v12 )
        {
          case -2147022651:
            if ( i == -2147022193 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x65,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)0x800708C5LL);
              v9 = -2147022651;
              goto LABEL_44;
            }
            v17 = GenerateRandomChars(v26, 2LL);
            v9 = v17;
            if ( v17 < 0 )
            {
              v22 = (unsigned int)v17;
              v21 = 105LL;
              goto LABEL_38;
            }
            v18 = -1LL;
            do
              ++v18;
            while ( v26[v18] );
            v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v23,
                    v26);
            v9 = v19;
            if ( v19 < 0 )
            {
              v22 = (unsigned int)v19;
              v21 = 106LL;
              goto LABEL_38;
            }
            break;
          case -2147022193:
            if ( i == -2147022651 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x72,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)0x80070A8FLL);
              v9 = -2147022193;
              goto LABEL_44;
            }
            v16 = 1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v23);
            if ( !v24 )
            {
              v9 = -2147418113;
              v21 = 117LL;
              v22 = 2147549183LL;
LABEL_38:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v21,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)v22);
              goto LABEL_44;
            }
            if ( v24 <= 1 )
              v16 = v24;
            memmove_0(v23, (char *)v23 + 2 * v16, 2 * (v24 - v16));
            v24 -= v16;
            *((_WORD *)v23 + v24) = 0;
            break;
          case -2147022192:
            if ( v10 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x7C,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)0x80070A90LL);
              v9 = -2147022192;
              goto LABEL_44;
            }
            v27 = 0uLL;
            v28 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            *((_QWORD *)&v27 + 1) = -1LL;
            v28 = -1LL;
            ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v27, v13);
            v9 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v20 = 127LL;
              goto LABEL_34;
            }
            ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v27);
            v9 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v20 = 128LL;
              goto LABEL_34;
            }
            if ( v27 > __PAIR128__(-1LL, 0LL) )
            {
              v15 = -1LL;
              do
                ++v15;
              while ( *(_WORD *)(v27 + 2 * v15) );
            }
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v23,
                              v27);
            v9 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v20 = 129LL;
LABEL_34:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v20,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)(unsigned int)ComplexSuffix);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
              goto LABEL_44;
            }
            v10 = 1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            break;
          default:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x88,
              (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
              (const char *)(unsigned int)v12);
            v9 = v12;
            goto LABEL_44;
        }
      }
      v9 = 0;
      *(_QWORD *)this = v23;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v23);
      memset(v23, 0, v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    wil::details::SecureZeroData::Close((__int64)v29);
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
}
