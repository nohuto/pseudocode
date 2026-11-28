/*
 * XREFs of ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800965F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800976CC (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x18009CDB4 (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::SetProperty(
        SystemSettings::DataModel::CMbnPinSetting *this,
        HSTRING string,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  const unsigned __int16 *v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // rbx
  const unsigned __int16 *v14; // rax
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  const unsigned __int16 *v17; // rax
  const WCHAR *v18; // rax
  char v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v31; // [rsp+70h] [rbp+40h] BYREF
  HSTRING stringa; // [rsp+78h] [rbp+48h] BYREF

  v31 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v31);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 < 0 )
    goto LABEL_52;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"EnterPIN", -1, 0) == 2 )
  {
    stringa = 0LL;
    v10 = v31;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &stringa);
    if ( v8 >= 0 )
    {
      v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 256,
             v11,
             0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"ConfirmPIN", -1, 0) == 2 )
    {
      stringa = 0LL;
      v13 = v31;
      WindowsDeleteString(0LL);
      stringa = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &stringa);
      if ( v8 >= 0 )
      {
        v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 304,
               v14,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      v15 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v15, -1, L"EnterNewPIN", -1, 0) != 2 )
      {
        v18 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v18, -1, L"TriggerCancel", -1, 0) == 2 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((char *)this + 256);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((char *)this + 280);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((char *)this + 304);
          SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
          *((_BYTE *)this + 247) = 0;
        }
        goto LABEL_16;
      }
      stringa = 0LL;
      v16 = v31;
      WindowsDeleteString(0LL);
      stringa = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &stringa);
      if ( v8 >= 0 )
      {
        v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 280,
               v17,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
  }
  WindowsDeleteString(stringa);
LABEL_16:
  v19 = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 11) + 28LL) == 1 )
  {
    v20 = *((_QWORD *)this + 33);
    if ( v20 == -1LL )
    {
      v21 = *((_QWORD *)this + 32);
      if ( v21 )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( *(_WORD *)(v21 + 2 * v20) );
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)this + 33) = v20;
    }
    v22 = *((unsigned int *)this + 91);
    if ( v20 < v22 )
      goto LABEL_41;
    v23 = *((_QWORD *)this + 39);
    if ( v23 == -1LL )
    {
      v24 = *((_QWORD *)this + 38);
      if ( v24 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( *(_WORD *)(v24 + 2 * v23) );
      }
      else
      {
        v23 = 0LL;
      }
      *((_QWORD *)this + 39) = v23;
      LODWORD(v22) = *((_DWORD *)this + 91);
    }
    if ( v23 < (unsigned int)v22 )
      goto LABEL_41;
    v25 = *((_QWORD *)this + 36);
    if ( v25 == -1LL )
    {
      v26 = *((_QWORD *)this + 35);
      if ( v26 )
      {
        v25 = -1LL;
        do
          ++v25;
        while ( *(_WORD *)(v26 + 2 * v25) );
      }
      else
      {
        v25 = 0LL;
      }
      *((_QWORD *)this + 36) = v25;
      LODWORD(v22) = *((_DWORD *)this + 91);
    }
    if ( v25 < (unsigned int)v22 )
LABEL_41:
      v19 = 0;
  }
  else
  {
    v27 = *((_QWORD *)this + 33);
    if ( v27 == -1LL )
    {
      v28 = *((_QWORD *)this + 32);
      if ( v28 )
      {
        v27 = -1LL;
        do
          ++v27;
        while ( *(_WORD *)(v28 + 2 * v27) );
      }
      else
      {
        v27 = 0LL;
      }
      *((_QWORD *)this + 33) = v27;
    }
    v19 = v27 >= *((unsigned int *)this + 91);
  }
  if ( v19 != *((_BYTE *)this + 247) )
  {
    *((_BYTE *)this + 247) = v19;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsFinishEnabled");
  }
LABEL_52:
  v29 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return (unsigned int)v8;
}
