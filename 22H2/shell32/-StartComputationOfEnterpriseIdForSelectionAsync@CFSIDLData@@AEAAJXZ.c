/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1802B9264
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x1802B8364 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802B9080 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B1020 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DBCDC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180246348 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x1802B71A4 (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___ @ 0x1802B72CC (Windows--Internal--ComTaskPool--QueueTask__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___.c)
 *     _lambda_8e51574c697e3fe7fde71ab09f2f9fe1_::_lambda_8e51574c697e3fe7fde71ab09f2f9fe1_ @ 0x1802B7358 (_lambda_8e51574c697e3fe7fde71ab09f2f9fe1_--_lambda_8e51574c697e3fe7fde71ab09f2f9fe1_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v2; // rsi
  int v3; // eax
  int LastErrorFailHr; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, IUnknown **); // rdi
  int v10; // eax
  __int64 *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  wil::details *v16; // rcx
  wil::details *Event; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 *v26; // [rsp+30h] [rbp-19h] BYREF
  int v27[2]; // [rsp+38h] [rbp-11h] BYREF
  wil::details *v28; // [rsp+40h] [rbp-9h] BYREF
  __int64 v29; // [rsp+48h] [rbp-1h] BYREF
  __int64 v30; // [rsp+50h] [rbp+7h]
  __int64 v31; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v32; // [rsp+70h] [rbp+27h] BYREF
  IUnknown *pUnk; // [rsp+78h] [rbp+2Fh] BYREF
  int v34; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (wil::details **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v32);
    LastErrorFailHr = v3;
    if ( v3 < 0 )
    {
      v5 = (unsigned int)v3;
      v6 = 904LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)v5);
LABEL_26:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
      return (unsigned int)LastErrorFailHr;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 56LL))(v32, &v34);
    LastErrorFailHr = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 906LL;
      goto LABEL_8;
    }
    if ( !v34 )
    {
      LastErrorFailHr = -2147024809;
      v5 = 2147942487LL;
      v6 = 907LL;
      goto LABEL_8;
    }
    pUnk = 0LL;
    v8 = v32;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v32 + 64LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
    v10 = v9(v8, 0LL, &pUnk);
    LastErrorFailHr = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38D,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_26;
    }
    v31 = 0LL;
    v26 = &v31;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v26);
    v12 = Microsoft::WRL::AsAgile<IShellItem>(pUnk, (IAgileReference **)v11);
    LastErrorFailHr = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 913LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)v13);
      goto LABEL_23;
    }
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        v2,
        Event);
      LastErrorFailHr = 0;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v16, v15, v18, v19);
    }
    if ( LastErrorFailHr < 0 )
    {
      v13 = (unsigned int)LastErrorFailHr;
      v14 = 916LL;
      goto LABEL_18;
    }
    v28 = *v2;
    *(_QWORD *)v27 = (char *)this + 2096;
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v26, (__int64)this);
    v20 = lambda_8e51574c697e3fe7fde71ab09f2f9fe1_::_lambda_8e51574c697e3fe7fde71ab09f2f9fe1_(
            &v29,
            (__int64 *)&v26,
            &v31,
            &v28,
            v27);
    LastErrorFailHr = Windows::Internal::ComTaskPool::QueueTask__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___(v21, v20);
    v22 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&v29);
    if ( LastErrorFailHr < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        v2,
        0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A1,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v26);
LABEL_23:
      v23 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_25;
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v26);
    v25 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
  }
  return 0LL;
}
