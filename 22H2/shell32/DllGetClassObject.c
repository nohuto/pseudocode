/*
 * XREFs of DllGetClassObject @ 0x180083120
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180085E24 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800D0570 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18010B540 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // r15d
  __int64 v7; // rax
  HRESULT v8; // r9d
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 (__fastcall **v12)(struct IClassFactory *, const struct _GUID *, void **); // rcx
  __int64 v13; // rax
  __int64 *v14; // rdi
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  char *v19; // rax
  HKEY *v20; // rdi
  HKEY *v21; // rsi
  IID v22; // xmm0
  HRESULT v23; // ebx
  HKEY v24; // rbp
  LSTATUS v25; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  DWORD LastError; // ebx
  int v34[4]; // [rsp+30h] [rbp-2A8h] BYREF
  _BYTE v35[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( v7 )
  {
    v27 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v27 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    if ( v27 )
    {
      v28 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1 )
        v28 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4;
      if ( v28 )
        goto LABEL_49;
      v29 = *(_QWORD *)&rclsid->Data1 - 0x404C8ECD6D48E7F7LL;
      if ( *(_QWORD *)&rclsid->Data1 == 0x404C8ECD6D48E7F7LL )
        v29 = *(_QWORD *)rclsid->Data4 + 0x11C971613B7ECF72LL;
      if ( v29 )
      {
LABEL_49:
        v30 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1 )
          v30 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4;
        if ( v30 )
          return -2147221231;
        v31 = *(_QWORD *)&rclsid->Data1 - 0x47D844FFE0DF7408LL;
        if ( *(_QWORD *)&rclsid->Data1 == 0x47D844FFE0DF7408LL )
          v31 = *(_QWORD *)rclsid->Data4 + 0x27357F668D86C442LL;
        if ( v31 )
          return -2147221231;
      }
    }
  }
  v8 = -2147221231;
  v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( !v9 )
    goto LABEL_7;
  v32 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v32 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v32 )
  {
LABEL_7:
    v10 = 0;
    do
    {
      v11 = 4LL * v10;
      v12 = (&off_1805B0E70)[v11 + 2];
      if ( !v12 )
        break;
      v13 = *(_QWORD *)&rclsid->Data1 - (_QWORD)*v12;
      if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v12 )
        v13 = *(_QWORD *)rclsid->Data4 - (_QWORD)v12[1];
      if ( !v13 )
      {
        v8 = 0;
        *ppv = &(&off_1805B0E70)[v11];
      }
      ++v10;
    }
    while ( v8 < 0 );
  }
  if ( v8 >= 0 )
    return v8;
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
    _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_180701888 = 1;
  *ppv = 0LL;
  v14 = (__int64 *)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                      + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_)
                  + 8);
  v15 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                          + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
  if ( (unsigned __int64)v14 < v15 )
  {
    while ( 1 )
    {
      v16 = *v14;
      if ( *v14 )
      {
        v17 = *(_QWORD **)(v16 + 8);
        v18 = *v17 - *(_QWORD *)&rclsid->Data1;
        if ( *v17 == *(_QWORD *)&rclsid->Data1 )
          v18 = v17[1] - *(_QWORD *)rclsid->Data4;
        if ( !v18 )
          break;
      }
      if ( (unsigned __int64)++v14 >= v15 )
        goto LABEL_21;
    }
    v34[0] = 5;
    v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v16)(v34, v16, riid, ppv);
  }
LABEL_21:
  if ( v6 >= 0 )
    return v6;
  v19 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = (HKEY *)v19;
  if ( !v19 )
    return v6;
  *((_DWORD *)v19 + 6) = 1;
  *(_QWORD *)v19 = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_QWORD *)v19 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  v21 = (HKEY *)(v19 + 32);
  *((_QWORD *)v19 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  *((_QWORD *)v19 + 4) = 0LL;
  v22 = *rclsid;
  *((_QWORD *)v19 + 7) = 0LL;
  *(IID *)(v19 + 40) = v22;
  *((_QWORD *)v19 + 8) = 0LL;
  SHStringFromGUIDW(v19 + 40, v35, 39LL);
  v23 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v35);
  if ( v23 >= 0 )
  {
    v24 = *v21;
    if ( *v21 )
    {
      LastError = GetLastError();
      RegCloseKey(v24);
      SetLastError(LastError);
    }
    *v21 = 0LL;
    v25 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v20 + 4);
    v23 = v25;
    if ( v25 > 0 )
      v23 = (unsigned __int16)v25 | 0x80070000;
  }
  if ( v23 >= 0 )
    v23 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v20)(v20, riid, ppv);
  (*((void (__fastcall **)(HKEY *))*v20 + 2))(v20);
  if ( v23 >= 0 )
    return v23;
  else
    return v6;
}
