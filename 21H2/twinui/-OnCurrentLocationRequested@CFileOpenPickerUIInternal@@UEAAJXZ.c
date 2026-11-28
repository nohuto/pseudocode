/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180310C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x18030DB80 (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18030DDA4 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18030E4B8 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x18030E51C (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62__0.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18030E828 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18030EC50 (--0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v2; // rdi
  void *v3; // rbx
  __int64 v4; // rax
  unsigned int v5; // ebx
  CCurrentLocationRequestedEventArgs **v6; // rax
  int v7; // r8d
  IUnknown *v8; // rbx
  CCurrentLocationRequestedEventArgs *v9; // rcx
  __int64 *v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v15[3]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16[3]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v17; // [rsp+68h] [rbp+17h]
  _BYTE v18[56]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+C0h] [rbp+6Fh] BYREF
  CCurrentLocationRequestedEventArgs *v20; // [rsp+C8h] [rbp+77h] BYREF
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *v21; // [rsp+D0h] [rbp+7Fh] BYREF

  v14[1] = -2LL;
  v2 = 0LL;
  v19 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    v20 = (CCurrentLocationRequestedEventArgs *)*((_QWORD *)this + 8);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    v4 = CCurrentLocationRequest::CCurrentLocationRequest((__int64)v3, (__int64 *)&v20);
    v2 = (struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *)v4;
    v19 = v4;
  }
  if ( v4 )
  {
    v21 = v2;
    v6 = Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(&v20, &v21);
    v8 = (IUnknown *)*v6;
    v14[0] = (__int64)*v6;
    *v6 = 0LL;
    v9 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(CCurrentLocationRequestedEventArgs *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v8 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (__int64)v15,
        (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))this - 3,
        v7);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        (__int64)v16,
        (__int64)v15,
        &v19);
      v20 = (CCurrentLocationRequestedEventArgs *)v18;
      v10 = (__int64 *)lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
                         (__int64)v18,
                         (__int64)v16);
      v5 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
             v10,
             v8,
             v11);
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v5;
}
