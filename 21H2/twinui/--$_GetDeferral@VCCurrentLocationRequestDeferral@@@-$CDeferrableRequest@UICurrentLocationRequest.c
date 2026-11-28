/*
 * XREFs of ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18030E2C0
 * Callers:
 *     ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803101A0 (-GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Picke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180087E20 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18008F1CC (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequestDeferral@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18030DB18 (--$Make@VCCurrentLocationRequestDeferral@@PEAV-$CDeferrableRequest@UICurrentLocationRequestDefer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030E1D0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Wi.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rax
  int v6; // edx
  __int64 *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rax
  __int64 *v10; // rcx
  __int64 *v11; // rax
  int v12; // ebx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+20h] BYREF
  __int64 *v15; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  v3 = 0LL;
  v14 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>(
           (Microsoft::WRL::WeakRef *)(a1 + 24),
           (__int64 *)&v14);
    v3 = v14;
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 >= 0 )
    goto LABEL_11;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v7 = Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *>(
         (__int64 *)&v15,
         &v16);
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7;
  *v7 = 0LL;
  v9 = v14;
  v14 = v8;
  v16 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  v3 = v14;
  if ( v14 )
  {
    v15 = v2;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    v12 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(v14, v11);
    v3 = v14;
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v12 >= 0 )
  {
LABEL_11:
    if ( v3 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v3)[1])(v3);
      v3 = v14;
    }
    *a2 = v3;
    v12 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v12;
}
