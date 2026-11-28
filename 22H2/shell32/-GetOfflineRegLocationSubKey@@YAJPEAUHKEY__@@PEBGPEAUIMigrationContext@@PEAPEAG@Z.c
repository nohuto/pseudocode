/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805466BC
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FBB0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x18024A6D8 (-close_reset@-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constant@_K$0A@.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18025B328 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?GetStringHkey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1805469B4 (-GetStringHkey@@YAJPEAUHKEY__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY a1,
        const unsigned __int16 *a2,
        struct IMigrationContext *a3,
        char **a4)
{
  unsigned __int64 v7; // rdi
  int StringHkey; // eax
  int v9; // ebx
  int v10; // eax
  BSTR *bstr_nothrow; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  _WORD *v16; // r14
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+28h] [rbp-59h]
  __int16 v23; // [rsp+38h] [rbp-49h] BYREF
  BSTR v24; // [rsp+40h] [rbp-41h] BYREF
  void *v25; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-31h]
  __int64 v27; // [rsp+58h] [rbp-29h]
  unsigned __int16 *v28; // [rsp+60h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-19h]
  __int64 v30; // [rsp+70h] [rbp-11h]
  wchar_t *Str[3]; // [rsp+78h] [rbp-9h] BYREF
  BSTR bstrString; // [rsp+90h] [rbp+Fh] BYREF
  void *v33[4]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v33[3] = (void *)-2LL;
  *a4 = 0LL;
  v7 = -1LL;
  if ( (*(int (__fastcall **)(_QWORD, __int16 *, struct IMigrationContext *))(MEMORY[0] + 152LL))(0LL, &v23, a3) < 0
    || v23 != -1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  v29 = -1LL;
  v30 = -1LL;
  StringHkey = GetStringHkey(a1, &v28);
  v9 = StringHkey;
  if ( StringHkey >= 0 )
  {
    memset(v33, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v33,
            (__int64)L"%s\\%s",
            v28,
            a2);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v10);
LABEL_34:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v33);
      goto LABEL_35;
    }
    v24 = 0LL;
    bstr_nothrow = wil::make_bstr_nothrow(&bstrString, (const OLECHAR *)v33[0]);
    v9 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR *))(MEMORY[0] + 168LL))(0LL, *bstr_nothrow, &v24);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_32;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v25,
            (char *)v24,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v12);
LABEL_31:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v25);
LABEL_32:
      if ( v24 )
        SysFreeString(v24);
      goto LABEL_34;
    }
    memset(Str, 0, sizeof(Str));
    if ( a1 == HKEY_LOCAL_MACHINE )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)Str,
              (char *)L"HKLM\\",
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 105LL;
        goto LABEL_28;
      }
    }
    else
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)Str,
              (char *)L"HKU\\",
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 109LL;
        goto LABEL_28;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
    v15 = 0LL;
    v16 = v25;
    v17 = v26;
    if ( !v26 )
      goto LABEL_24;
    do
    {
      if ( !wcschr(Str[0], v16[v15]) )
        break;
      ++v15;
    }
    while ( v15 < v17 );
    if ( v15 )
    {
      v18 = v17 - v15;
      memmove_0(v16, &v16[v15], 2 * v18 + 2);
      v26 = v18;
    }
    else
    {
LABEL_24:
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    do
      ++v7;
    while ( v16[v7] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, v16, v7, v22, a4);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v9 = 0;
      goto LABEL_30;
    }
    v14 = 115LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v13);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)Str);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)StringHkey);
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)&v28);
  return (unsigned int)v9;
}
