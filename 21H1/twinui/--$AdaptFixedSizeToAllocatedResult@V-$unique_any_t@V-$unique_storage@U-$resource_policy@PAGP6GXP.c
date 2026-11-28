/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x100F7341
 * Callers:
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x100F723A (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV-.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z @ 0x103E2A9E (-GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$function@$$A6G_NPBG@Z@wistd@@QAE@XZ @ 0x100D0869 (--1-$function@$$A6G_NPBG@Z@wistd@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x1019C5A6 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 *     ??R?$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z @ 0x103BF2F5 (--R-$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x103BF32A (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 */

int __thiscall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void **this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19)
{
  void *v20; // esi
  int v21; // edi
  void **v22; // eax
  void *v23; // eax
  void **v24; // edx
  void (__stdcall **v25)(LPVOID); // ecx
  void *v26; // eax
  wil::details::in1diag3 *v28; // [esp+0h] [ebp-258h]
  const char *v29; // [esp+4h] [ebp-254h]
  const char *v30; // [esp+8h] [ebp-250h]
  char v31; // [esp+10h] [ebp-248h] BYREF
  void (__stdcall *v32)(LPVOID); // [esp+14h] [ebp-244h] BYREF
  void *v33; // [esp+18h] [ebp-240h] BYREF
  void (__stdcall *v34)(LPVOID); // [esp+1Ch] [ebp-23Ch] BYREF
  void *v35; // [esp+20h] [ebp-238h] BYREF
  void (__stdcall *v36)(LPVOID); // [esp+24h] [ebp-234h] BYREF
  void *v37; // [esp+28h] [ebp-230h] BYREF
  void (__stdcall *v38)(LPVOID); // [esp+2Ch] [ebp-22Ch] BYREF
  int v39; // [esp+30h] [ebp-228h] BYREF
  int v40; // [esp+34h] [ebp-224h] BYREF
  _WORD *v41; // [esp+38h] [ebp-220h] BYREF
  int v42; // [esp+3Ch] [ebp-21Ch] BYREF
  unsigned int *v43; // [esp+40h] [ebp-218h] BYREF
  int v44; // [esp+44h] [ebp-214h] BYREF
  unsigned int v45; // [esp+48h] [ebp-210h] BYREF
  void *v46; // [esp+4Ch] [ebp-20Ch] BYREF
  _WORD v47[258]; // [esp+50h] [ebp-208h] BYREF
  int retaddr; // [esp+25Ch] [ebp+4h]

  v42 = 256;
  v45 = 0;
  v47[0] = 0;
  v43 = &v45;
  v20 = 0;
  v41 = v47;
  v46 = 0;
  if ( !a18 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v28);
  v21 = (*(int (__thiscall **)(int, _WORD **, int *, unsigned int **))(*(_DWORD *)a18 + 16))(a18, &v41, &v42, &v43);
  if ( v21 < 0 )
    goto LABEL_17;
  if ( v45 > 0x100 )
  {
    v23 = (void *)wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                    0,
                    v45 - 1);
    v21 = (int)v23;
    if ( (int)v23 >= 0 )
    {
      v44 = 0;
      v20 = v46;
      v26 = (void *)wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
                      (char)v46,
                      v45,
                      (char)&v44);
      v21 = (int)v26;
      if ( (int)v26 >= 0 )
      {
        if ( v45 != v44 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            v28,
            (unsigned int)v29,
            v30);
          __debugbreak();
        }
        goto LABEL_19;
      }
      wil::details::in1diag3::Return_Hr(
        119,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v26,
        (unsigned int)v28,
        v29,
        (int)v30);
      if ( !v46 )
        goto LABEL_17;
      v24 = &v35;
      v35 = v46;
      v25 = &v34;
      v34 = CoTaskMemFree;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        116,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v23,
        (unsigned int)v28,
        v29,
        (int)v30);
      if ( !v46 )
        goto LABEL_17;
      v24 = &v37;
      v37 = v46;
      v25 = &v36;
      v36 = CoTaskMemFree;
    }
    wistd::invoke<int (__stdcall *)(void *),void * &>(v25, v24);
    goto LABEL_17;
  }
  v22 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                   &v40,
                   v47,
                   v45 - 1);
  if ( &v46 != v22 )
  {
    v20 = *v22;
    *v22 = 0;
  }
  if ( v40 )
  {
    v39 = v40;
    v38 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v39);
  }
  if ( !v20 )
  {
    v21 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      110,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (void *)0x8007000E,
      (unsigned int)v28,
      v29,
      (int)v30);
LABEL_17:
    wistd::function<bool __stdcall (unsigned short const *)>::~function<bool __stdcall (unsigned short const *)>(&a2);
    return v21;
  }
LABEL_19:
  if ( this != (void **)&v31 )
  {
    if ( *this )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*this);
    *this = v20;
    v20 = 0;
  }
  if ( v20 )
  {
    v33 = v20;
    v32 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v33);
  }
  if ( a18 )
    (*(void (__thiscall **)(int))(*(_DWORD *)a18 + 12))(a18);
  return 0;
}
