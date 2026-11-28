/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x180137FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18000DBA0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  int v3; // ebx
  int v4; // eax
  void *v5; // rcx
  _QWORD *v6; // rbx
  char *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int128 v15; // xmm0
  __int64 v16; // xmm1_8
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v18[24]; // [rsp+30h] [rbp-30h]
  _BYTE v19[24]; // [rsp+48h] [rbp-18h]
  void *v20; // [rsp+90h] [rbp+30h] BYREF
  void *v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v3 = -2147024809;
  if ( *((_QWORD *)this + 7) )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 56),
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v21);
    v5 = v21;
  }
  else
  {
    v5 = 0LL;
    v4 = -2147024809;
    v21 = 0LL;
  }
  if ( v4 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 80LL))(v5);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( *((_QWORD *)this + 8) )
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 64),
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v20);
  else
    v20 = 0LL;
  if ( v3 >= 0 )
  {
    DWORD2(v17) = 0;
    *(_QWORD *)&v17 = CHostedFlow::_OnDestroyEvent;
    v6 = 0LL;
    v7 = (char *)this - 24;
    *(_QWORD *)v18 = v7;
    *(_OWORD *)&v18[8] = v17;
    v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v8);
      v10 = *(_OWORD *)v18;
      v6 = v9;
      *v9 = &off_180466CB8;
      v11 = *(_QWORD *)&v18[16];
      *((_OWORD *)v9 + 1) = v10;
      v9[4] = v11;
    }
    *(_QWORD *)&v17 = v6;
    if ( v6 )
      (*(void (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v20 + 320LL))(v20, v6);
    *(_DWORD *)&v18[8] = 0;
    *(_QWORD *)v18 = CHostedFlow::_OnDismissEvent;
    v12 = 0LL;
    *(_QWORD *)v19 = v7;
    *(_OWORD *)&v19[8] = *(_OWORD *)v18;
    v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v13);
      v15 = *(_OWORD *)v19;
      v12 = (__int64)v14;
      *v14 = &off_180466CB8;
      v16 = *(_QWORD *)&v19[16];
      *((_OWORD *)v14 + 1) = v15;
      v14[4] = v16;
    }
    v22 = v12;
    if ( v12 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v20 + 168LL))(v20, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
}
