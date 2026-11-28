/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18030A250
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18030A980 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180307CC0 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT Factory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  void *ppIFactory[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF
  const unsigned __int16 *v18; // [rsp+78h] [rbp+28h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = a2;
  ppIFactory[1] = (void *)-2LL;
  if ( !*((_QWORD *)this + 37) )
  {
    ppIFactory[0] = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
    Factory = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
                0LL,
                ppIFactory);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 504LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)Factory);
LABEL_16:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
      return v5;
    }
    v7 = ppIFactory[0];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    Factory = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v7 + 136LL))(
                v7,
                *((_QWORD *)this + 27),
                &v19);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 505LL;
      goto LABEL_8;
    }
    v8 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
    Factory = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, (char *)this + 304);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 506LL;
      goto LABEL_8;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 26))(
           *((_QWORD *)this + 26),
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &v17);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 510LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_16;
    }
    v15[0] = (__int64)this - 48;
    v15[1] = (__int64)&v18;
    v15[2] = (__int64)&v17;
    v12 = wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(v15);
    v5 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 514LL;
      goto LABEL_15;
    }
    if ( !*((_QWORD *)this + 37) )
    {
      v5 = -2147024882;
      v10 = 2147942414LL;
      v11 = 515LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
  }
  return 0LL;
}
