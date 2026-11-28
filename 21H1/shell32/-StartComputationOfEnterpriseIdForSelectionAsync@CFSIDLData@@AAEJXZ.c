/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z @ 0x69AC7219 (-GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___ @ 0x69993F61 (Windows--Internal--ComTaskPool--QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___.c)
 *     _lambda_224e5c9277250ad8b13a2cc1e358c430_::__lambda_224e5c9277250ad8b13a2cc1e358c430_ @ 0x69993FB6 (_lambda_224e5c9277250ad8b13a2cc1e358c430_--__lambda_224e5c9277250ad8b13a2cc1e358c430_.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YGJPAUIShellItem@@PAVAgileRef@01@@Z @ 0x69AC62DB (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YGJPAUIShellItem@@PAVAgileRef@01@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x69AC64EC (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 */

HRESULT __thiscall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(IDataObject *this)
{
  HRESULT LastErrorFailHr; // edi
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, void *, _DWORD, IUnknown **); // edi
  void *v5; // eax
  int *v6; // eax
  IDataObject_vtbl *Event; // esi
  IDataObject_vtbl *v8; // ecx
  int v9; // esi
  int v10; // ecx
  IDataObject_vtbl *v11; // ecx
  void *v12; // ecx
  void *v14; // ecx
  wil::details *v15; // [esp+0h] [ebp-48h]
  const char *v16; // [esp+4h] [ebp-44h]
  int v17; // [esp+8h] [ebp-40h]
  int v18; // [esp+10h] [ebp-38h] BYREF
  int v19[3]; // [esp+14h] [ebp-34h] BYREF
  void **v20; // [esp+20h] [ebp-28h] BYREF
  void *v21; // [esp+24h] [ebp-24h] BYREF
  unsigned int v22; // [esp+28h] [ebp-20h] BYREF
  IUnknown *pUnk; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v24; // [esp+30h] [ebp-18h] BYREF
  void *v25[4]; // [esp+34h] [ebp-14h] BYREF
  int v26; // [esp+44h] [ebp-4h]

  if ( !this[300].__vftable )
  {
    v24 = 0;
    v26 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
    LastErrorFailHr = STORAGE_SHCreateShellItemArrayFromDataObject(
                        this,
                        &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                        &v24);
    if ( LastErrorFailHr < 0 )
      goto LABEL_6;
    LastErrorFailHr = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 28))(
                        *(_DWORD *)(*(_DWORD *)v24 + 28),
                        v24,
                        &v22);
    if ( LastErrorFailHr < 0 )
      goto LABEL_6;
    if ( !v22 )
    {
      LastErrorFailHr = -2147024809;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (void *)LastErrorFailHr,
        (unsigned int)v15,
        v16,
        v17);
LABEL_24:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
      return LastErrorFailHr;
    }
    pUnk = 0;
    LOBYTE(v26) = 1;
    v3 = v24;
    v4 = *(int (__thiscall **)(_DWORD, void *, _DWORD, IUnknown **))(*(_DWORD *)v24 + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pUnk);
    v5 = (void *)v4(v4, v3, 0, &pUnk);
    LastErrorFailHr = (HRESULT)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        v5,
        (unsigned int)v15,
        v16,
        v17);
LABEL_23:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pUnk);
      goto LABEL_24;
    }
    v25[0] = 0;
    LOBYTE(v26) = 2;
    v20 = v25;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((int **)&v20);
    LastErrorFailHr = Microsoft::WRL::AsAgile<IShellItem>(pUnk, (IAgileReference **)v6);
    if ( LastErrorFailHr < 0 )
      goto LABEL_16;
    Event = (IDataObject_vtbl *)CreateEventExW(0, 0, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      v8 = this[300].__vftable;
      if ( v8 )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v8);
      this[300].__vftable = Event;
      LastErrorFailHr = 0;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v15);
    }
    if ( LastErrorFailHr < 0 )
    {
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (void *)LastErrorFailHr,
        (unsigned int)v15,
        v16,
        v17);
LABEL_21:
      LOBYTE(v26) = 1;
      v12 = v25[0];
      if ( v25[0] )
      {
        v25[0] = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      goto LABEL_23;
    }
    v9 = (int)this[300].__vftable;
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v21, this);
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v18, v21);
    ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v19, (int *)v25);
    v19[1] = v9;
    v19[2] = (int)&this[299];
    LastErrorFailHr = Windows::Internal::ComTaskPool::QueueTask__lambda_224e5c9277250ad8b13a2cc1e358c430___(v10, &v18);
    lambda_224e5c9277250ad8b13a2cc1e358c430_::__lambda_224e5c9277250ad8b13a2cc1e358c430_(&v18);
    if ( LastErrorFailHr < 0 )
    {
      v11 = this[300].__vftable;
      if ( v11 )
        wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v11);
      this[300].__vftable = 0;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        (void *)LastErrorFailHr,
        (unsigned int)v15,
        v16,
        v17);
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v21);
      goto LABEL_21;
    }
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v21);
    LOBYTE(v26) = 1;
    v14 = v25[0];
    if ( v25[0] )
    {
      v25[0] = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pUnk);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v24);
  }
  return 0;
}
