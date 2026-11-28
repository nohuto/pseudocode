/*
 * XREFs of ?GetPublisherFromAppId@@YGJPBGPAPAG@Z @ 0x69993265
 * Callers:
 *     ?GetPublisherFromCurrentProcess@@YGJPAPAG@Z @ 0x6999341B (-GetPublisherFromCurrentProcess@@YGJPAPAG@Z.c)
 *     ?GetPublisherFromProgId@@YGJPBGPAPAG@Z @ 0x699935FE (-GetPublisherFromProgId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69A372E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDelete.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

int __fastcall GetPublisherFromAppId(int a1, int *a2)
{
  int v3; // esi
  void *ActivationFactory; // eax
  int v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, _DWORD, _DWORD, void **); // edi
  int v8; // eax
  void *v9; // eax
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, void **); // edi
  void *v12; // eax
  void *v13; // eax
  char *StringRawBuffer; // eax
  int v15; // eax
  unsigned int v17; // [esp+0h] [ebp-68h]
  const char *v18; // [esp+4h] [ebp-64h]
  int v19; // [esp+8h] [ebp-60h]
  _BYTE v20[24]; // [esp+10h] [ebp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-40h] BYREF
  int v22; // [esp+3Ch] [ebp-2Ch]
  int v23; // [esp+40h] [ebp-28h] BYREF
  int v24; // [esp+44h] [ebp-24h] BYREF
  void *v25; // [esp+48h] [ebp-20h] BYREF
  void *v26; // [esp+4Ch] [ebp-1Ch] BYREF
  void *v27; // [esp+50h] [ebp-18h] BYREF
  HSTRING string[4]; // [esp+54h] [ebp-14h] BYREF
  int v29; // [esp+64h] [ebp-4h]

  v24 = a1;
  v25 = 0;
  v29 = 0;
  v22 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  v3 = v22;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_d81e96f1_a89c_417e_9335_59531026309d, &v25);
  v5 = (int)ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v26 = 0;
    v6 = v25;
    v7 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, void **))(*(_DWORD *)v25 + 120);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v20, &v24, v24);
    LOBYTE(v29) = 2;
    v9 = (void *)v7(v7, v6, 0, *(_DWORD *)(v8 + 20), &v26);
    v5 = (int)v9;
    LOBYTE(v29) = 1;
    if ( (int)v9 >= 0 )
    {
      v27 = 0;
      LOBYTE(v29) = 3;
      v10 = v26;
      v11 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v26 + 48);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
      v12 = (void *)v11(v11, v10, &v27);
      v5 = (int)v12;
      if ( (int)v12 >= 0 )
      {
        string[0] = 0;
        LOBYTE(v29) = 4;
        v13 = (void *)(*(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v27 + 416))(
                        *(_DWORD *)(*(_DWORD *)v27 + 416),
                        v27,
                        string);
        v5 = (int)v13;
        if ( (int)v13 >= 0 )
        {
          StringRawBuffer = (char *)WindowsGetStringRawBuffer(string[0], 0);
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v23,
            StringRawBuffer,
            0xFFFFFFFF);
          v15 = v23;
          if ( v23 )
          {
            v23 = 0;
            v5 = 0;
            *a2 = v15;
          }
          else
          {
            v5 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
              (void *)0x8007000E,
              v17,
              v18,
              v19);
          }
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v23);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
            v13,
            v17,
            v18,
            v19);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(string);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
          v12,
          v17,
          v18,
          v19);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v9,
        v17,
        v18,
        v19);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      ActivationFactory,
      v17,
      v18,
      v19);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
  return v5;
}
