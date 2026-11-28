/*
 * XREFs of ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800634D0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180033464 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@Syst.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800336F0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180034328 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x18005A700 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::StartGetValueAsyncWork(
        volatile __int32 *a1,
        const WCHAR *a2,
        SystemSettings::DataModel::CSettingBase *a3)
{
  __int64 v4; // rax
  const WCHAR *v5; // rbp
  _QWORD *v7; // rax
  __int64 v8; // rdi
  signed int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rcx
  void **v12; // rbx
  HANDLE CurrentThread; // rax
  char *v15; // [rsp+20h] [rbp-38h] BYREF
  HMODULE phModule; // [rsp+28h] [rbp-30h] BYREF
  char v17; // [rsp+30h] [rbp-28h]

  LODWORD(v4) = _InterlockedExchange(a1 + 58, 1);
  v5 = a2;
  if ( (_DWORD)v4 )
    return v4;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, const WCHAR *))(*(_QWORD *)a3 + 168LL))(a3, a2);
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  if ( v7 )
  {
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[5] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  v4 = -v8;
  v9 = v8 == 0 ? 0x8007000E : 0;
  if ( !v8 )
    goto LABEL_20;
  if ( *(SystemSettings::DataModel::CSettingBase **)(v8 + 8) != a3 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)a3 + 8LL))(a3);
    v10 = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = a3;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *(_QWORD *)v8;
  if ( *(volatile __int32 **)v8 != a1 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
      v11 = *(_QWORD *)v8;
    }
    *(_QWORD *)v8 = a1;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *(_QWORD *)(v8 + 32) = 0LL;
  if ( v5 )
    v9 = SHStrDupW(v5, (LPWSTR *)(v8 + 16));
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((void **)(v8 + 24));
  CurrentThread = GetCurrentThread();
  OpenThreadToken(CurrentThread, 0xCu, 1, v12);
  if ( v9 >= 0 )
  {
    phModule = 0LL;
    v15 = (char *)(v8 + 40);
    v17 = 1;
    GetModuleHandleExW(
      4u,
      (LPCWSTR)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::s_GetValueAsyncThread,
      &phModule);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>((__int64)&v15);
    LODWORD(v4) = QueueUserWorkItem(
                    (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::s_GetValueAsyncThread,
                    (PVOID)v8,
                    0);
    if ( (_DWORD)v4 )
      return v4;
    LODWORD(v4) = GetLastError();
    v9 = (unsigned __int16)v4 | 0x80070000;
    if ( (int)v4 <= 0 )
      v9 = v4;
LABEL_20:
    if ( v9 >= 0 )
      return v4;
  }
  if ( v8 )
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)v8);
  LODWORD(v4) = SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::DoAsyncWorkInternal(
                  (__int64)a1,
                  a3,
                  v5);
  return v4;
}
