/*
 * XREFs of ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800983C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18009897C (-SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::SetProperty(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // rbx
  const unsigned __int16 *v14; // rax
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  const unsigned __int16 *v17; // rax
  const WCHAR *v18; // rax
  __int64 v19; // rbx
  const unsigned __int16 *v20; // rax
  const WCHAR *v21; // rax
  __int64 v22; // rbx
  const unsigned __int16 *v23; // rax
  const WCHAR *v24; // rax
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v31 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v31);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 )
    {
      string = 0LL;
      v10 = v31;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string);
      if ( v8 >= 0 )
      {
        v11 = WindowsGetStringRawBuffer(string, 0LL);
        v8 = SystemSettings::DataModel::CAccessPointListSetting::SetApnValue(
               (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32),
               v11);
      }
LABEL_21:
      WindowsDeleteString(string);
      goto LABEL_32;
    }
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"NewApn", -1, 0) == 2 )
    {
      string = 0LL;
      v13 = v31;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &string);
      if ( v8 >= 0 )
      {
        v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 7088,
               v14,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_21;
    }
    v15 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"NewUserName", -1, 0) == 2 )
    {
      string = 0LL;
      v16 = v31;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
      if ( v8 >= 0 )
      {
        v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 7112,
               v17,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_21;
    }
    v18 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"NewPassword", -1, 0) == 2 )
    {
      string = 0LL;
      v19 = v31;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 152LL))(v19, &string);
      if ( v8 >= 0 )
      {
        v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 7136,
               v20,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_21;
    }
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"NewAuthenticationType", -1, 0) == 2 )
    {
      string = 0LL;
      v22 = v31;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 152LL))(v22, &string);
      if ( v8 >= 0 )
      {
        v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 7160,
               v23,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_21;
    }
    v24 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v24, -1, L"TriggerCancel", -1, 0) == 2 )
    {
      v25 = (void *)*((_QWORD *)this + 886);
      if ( v25 )
      {
        CoTaskMemFree(v25);
        *((_QWORD *)this + 886) = 0LL;
      }
      *((_QWORD *)this + 887) = 0LL;
      *((_QWORD *)this + 888) = 0LL;
      v26 = (void *)*((_QWORD *)this + 889);
      if ( v26 )
      {
        CoTaskMemFree(v26);
        *((_QWORD *)this + 889) = 0LL;
      }
      *((_QWORD *)this + 890) = 0LL;
      *((_QWORD *)this + 891) = 0LL;
      v27 = (void *)*((_QWORD *)this + 892);
      if ( v27 )
      {
        CoTaskMemFree(v27);
        *((_QWORD *)this + 892) = 0LL;
      }
      *((_QWORD *)this + 893) = 0LL;
      *((_QWORD *)this + 894) = 0LL;
      v28 = (void *)*((_QWORD *)this + 895);
      if ( v28 )
      {
        CoTaskMemFree(v28);
        *((_QWORD *)this + 895) = 0LL;
      }
      *((_QWORD *)this + 896) = 0LL;
      *((_QWORD *)this + 897) = 0LL;
    }
  }
LABEL_32:
  v29 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return (unsigned int)v8;
}
