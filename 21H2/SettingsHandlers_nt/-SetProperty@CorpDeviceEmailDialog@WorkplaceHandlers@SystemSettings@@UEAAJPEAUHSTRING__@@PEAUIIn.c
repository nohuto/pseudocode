/*
 * XREFs of ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013E460
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x18006009C (-TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180060138 (-TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::SetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // edi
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
  __int64 v19; // rbx
  const unsigned __int16 *v20; // rax
  const WCHAR *v21; // rax
  __int64 v22; // rcx
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v24 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v24);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"CorpDeviceEmailDialogInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v10 = v24;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string);
      if ( v8 >= 0 )
      {
        v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 264,
               v11,
               0xFFFFFFFFFFFFFFFFuLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(
          (_QWORD *)this + 33,
          asc_1802C1290);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart(
          (__int64)this + 264,
          asc_1802C1290);
      }
LABEL_17:
      WindowsDeleteString(string);
      goto LABEL_20;
    }
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"CorpDeviceEmailDialogServerInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v13 = v24;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &string);
      if ( v8 >= 0 )
      {
        v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 288,
               v14,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    v15 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"CorpDeviceEmailDialogDomainUserInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v16 = v24;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
      if ( v8 >= 0 )
      {
        v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 352,
               v17,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    v18 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"CorpDeviceEmailDialogDomainUserPasswordInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v19 = v24;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 152LL))(v19, &string);
      if ( v8 >= 0 )
      {
        v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 376,
               v20,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"TriggerCancel", -1, 0) == 2 )
    {
      *(_WORD *)((char *)this + 331) = 256;
      *((_DWORD *)this + 78) = 16842752;
      *(_WORD *)((char *)this + 317) = 0;
      *((_BYTE *)this + 316) = 0;
      *((_QWORD *)this + 40) = 0LL;
      *((_WORD *)this + 164) = 0;
      *((_BYTE *)this + 330) = 0;
    }
  }
LABEL_20:
  v22 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v8;
}
