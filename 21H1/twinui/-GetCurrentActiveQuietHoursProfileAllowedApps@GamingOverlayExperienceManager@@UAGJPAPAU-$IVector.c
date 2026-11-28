/*
 * XREFs of ?GetCurrentActiveQuietHoursProfileAllowedApps@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026E270
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_array_ptr@PAGU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QAEPAPAPAGXZ @ 0x1013E40B (-put@-$unique_any_array_ptr@PAGU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil@@U-$uni.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 *     ??$Make@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@5678@@Z @ 0x10269BAD (--$Make@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@.c)
 *     ?GetView@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@345@@Z @ 0x10270420 (-GetView@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@.c)
 *     ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x10270F0B (-InsertAtInternal@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Col.c)
 *     ?reset@?$unique_any_array_ptr@PAGU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QAEXXZ @ 0x10277ED4 (-reset@-$unique_any_array_ptr@PAGU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil@@U-$u.c)
 */

int __stdcall GamingOverlayExperienceManager::GetCurrentActiveQuietHoursProfileAllowedApps(int a1, void *a2)
{
  int v3; // ebx
  void *v4; // eax
  int View; // edi
  LPVOID v6; // esi
  void **v7; // eax
  void *v8; // eax
  void *v9; // eax
  int v10; // edi
  void *v11; // eax
  int v12; // esi
  HSTRING_HEADER *v13; // eax
  int v14; // edx
  int v15; // ecx
  LPVOID v16; // eax
  unsigned int v17; // [esp+14h] [ebp-60h]
  const char *v18; // [esp+18h] [ebp-5Ch]
  int v19; // [esp+1Ch] [ebp-58h]
  LPVOID ppv; // [esp+24h] [ebp-50h] BYREF
  int v21; // [esp+28h] [ebp-4Ch] BYREF
  int v22; // [esp+2Ch] [ebp-48h] BYREF
  void *v23; // [esp+30h] [ebp-44h] BYREF
  void *v24; // [esp+34h] [ebp-40h] BYREF
  int v25; // [esp+38h] [ebp-3Ch] BYREF
  unsigned int v26; // [esp+3Ch] [ebp-38h]
  int v27; // [esp+40h] [ebp-34h]
  void (__stdcall *v28)(LPVOID); // [esp+44h] [ebp-30h] BYREF
  int *v29; // [esp+48h] [ebp-2Ch]
  int v30; // [esp+4Ch] [ebp-28h] BYREF
  char v31; // [esp+50h] [ebp-24h]
  int v32; // [esp+54h] [ebp-20h] BYREF
  HSTRING_HEADER v33; // [esp+58h] [ebp-1Ch] BYREF
  int retaddr; // [esp+78h] [ebp+4h]

  v24 = a2;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      3290,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v17,
      v18,
      v19);
    return -2147467261;
  }
  v3 = 0;
  ppv = 0;
  v4 = (void *)CoCreateInstance(
                 &_GUID_f53321fa_34f8_4b7f_b9a3_361877cb94cf,
                 0,
                 4u,
                 &_GUID_6bff4732_81ec_4ffb_ae67_b6c1bc29631f,
                 &ppv);
  View = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v6 = ppv;
    v23 = 0;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)v6 + 48))(
                   *(_DWORD *)(*(_DWORD *)v6 + 48),
                   v6,
                   v7);
    View = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        3301,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v8,
        v17,
        v18,
        v19);
LABEL_28:
      if ( v23 )
      {
        v24 = v23;
        v28 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v24);
      }
      goto LABEL_30;
    }
    v21 = 0;
    v9 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, void *, int *))(*(_DWORD *)ppv + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv + 20),
                   ppv,
                   v23,
                   &v21);
    View = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        3304,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v9,
        v17,
        v18,
        v19);
      goto LABEL_26;
    }
    v10 = v21;
    v25 = 0;
    v26 = 0;
    v11 = wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(&v25);
    v30 = 0;
    v29 = &v25;
    v31 = 1;
    View = (*(int (__thiscall **)(_DWORD, int, int *, void *))(*(_DWORD *)v10 + 44))(
             *(_DWORD *)(*(_DWORD *)v10 + 44),
             v10,
             &v30,
             v11);
    if ( v31 )
      v29[1] = v30;
    if ( View < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        3307,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (void *)View,
        v17,
        v18,
        v19);
LABEL_25:
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset(&v25);
LABEL_26:
      v15 = v21;
      if ( v21 )
      {
        v21 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
      goto LABEL_28;
    }
    v27 = 0;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::permission>(
      &v32,
      (unsigned __int8 *)&v22 + 3);
    v12 = v32;
    if ( v32 )
    {
      v27 = v32;
      if ( v26 )
      {
        while ( 1 )
        {
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v33,
                  (const WCHAR **)(v25 + 4 * v3),
                  (int)v28);
          View = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
                   0,
                   v13[1].Reserved.Reserved1,
                   1);
          if ( View < 0 )
            break;
          if ( ++v3 >= v26 )
            goto LABEL_17;
        }
        v14 = 3314;
      }
      else
      {
LABEL_17:
        View = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetView(
                 v12,
                 v24);
        if ( View >= 0 )
        {
          View = 0;
          goto LABEL_23;
        }
        v14 = 3316;
      }
    }
    else
    {
      View = -2147024882;
      v14 = 3310;
    }
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)View,
      v17,
      v18,
      v19);
    v12 = v27;
LABEL_23:
    if ( v12 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v12);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    3298,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v4,
    v17,
    v18,
    v19);
LABEL_30:
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return View;
}
