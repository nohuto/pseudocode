/*
 * XREFs of ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x100F723A
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ @ 0x100F6F7A (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AAE_NXZ.c)
 *     _lambda_63db7912c4a56424c63744ad63e30d55_::operator() @ 0x10152071 (_lambda_63db7912c4a56424c63744ad63e30d55_--operator().c)
 *     _lambda_775edab4ce70b7cac6cbda14a2745ced_::operator() @ 0x10152190 (_lambda_775edab4ce70b7cac6cbda14a2745ced_--operator().c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x100F7341 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$?0V_lambda_e5b95a6c323956494e3f7fdadd492519_@@X@?$function@$$A6GJPAGIPAI@Z@wistd@@QAE@V_lambda_e5b95a6c323956494e3f7fdadd492519_@@@Z @ 0x10151D54 (--$-0V_lambda_e5b95a6c323956494e3f7fdadd492519_@@X@-$function@$$A6GJPAGIPAI@Z@wistd@@QAE@V_lambd.c)
 */

void *__fastcall Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
        _WORD *a1,
        int a2,
        void **a3)
{
  void *v3; // eax
  _WORD *v5; // esi
  void *v6; // eax
  void *v7; // edi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  void (__stdcall *v12)(LPVOID); // [esp+10h] [ebp-2Ch] BYREF
  _WORD *v13; // [esp+14h] [ebp-28h] BYREF
  void (__stdcall *v14)(LPVOID); // [esp+18h] [ebp-24h] BYREF
  void *v15; // [esp+1Ch] [ebp-20h] BYREF
  int v16; // [esp+20h] [ebp-1Ch] BYREF
  _WORD *v17; // [esp+24h] [ebp-18h] BYREF
  void (__stdcall *v18)(LPVOID); // [esp+28h] [ebp-14h] BYREF
  void *v19; // [esp+2Ch] [ebp-10h] BYREF
  void *v20; // [esp+30h] [ebp-Ch] BYREF
  _WORD *v21; // [esp+34h] [ebp-8h] BYREF
  void *v22; // [esp+38h] [ebp-4h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v16 = a2;
  v17 = a1;
  if ( a2 )
  {
    v5 = 0;
    v21 = 0;
    wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>(
      &v17,
      &v16);
    v6 = (void *)((int (__thiscall *)(_WORD **))wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>)(&v21);
    v7 = v6;
    if ( (int)v6 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v20,
        v21,
        0xFFFFFFFF);
      if ( a3 == &v20 )
      {
        v8 = v20;
      }
      else
      {
        if ( *a3 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a3);
        *a3 = v20;
        v8 = 0;
      }
      if ( v8 )
      {
        v15 = v8;
        v14 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        31,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
        v6,
        v9,
        v10,
        v11);
      v5 = v21;
    }
    if ( v5 )
    {
      v13 = v5;
      v12 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
    }
    return v7;
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v22,
      a1,
      0xFFFFFFFF);
    if ( a3 == &v22 )
    {
      v3 = v22;
    }
    else
    {
      if ( *a3 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a3);
      *a3 = v22;
      v3 = 0;
    }
    if ( v3 )
    {
      v19 = v3;
      v18 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
    }
    return 0;
  }
}
