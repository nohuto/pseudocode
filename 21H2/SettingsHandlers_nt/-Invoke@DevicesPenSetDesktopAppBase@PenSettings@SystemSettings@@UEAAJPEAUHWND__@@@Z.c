/*
 * XREFs of ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180154F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180156284 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_a75a7da971e395991bdc815dd7f3840f___ @ 0x180156338 (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        HWND a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-49h] BYREF
  __int64 v19; // [rsp+30h] [rbp-41h] BYREF
  __int64 v20; // [rsp+38h] [rbp-39h] BYREF
  HSTRING v21; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v25; // [rsp+78h] [rbp+7h] BYREF
  HSTRING_HEADER v26; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING v27; // [rsp+98h] [rbp+27h] BYREF
  HSTRING_HEADER v28; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FileOpenPicker", 0x26u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
         string,
         &v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 681LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_46;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, 1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 682LL;
    goto LABEL_9;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, 1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 683LL;
    goto LABEL_9;
  }
  WindowsDeleteString(0LL);
  v21 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_DesktopAppPicker_ChooseApplication",
                         &v21,
                         v6);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 104LL))(v18, v21);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 687LL;
      goto LABEL_14;
    }
    v19 = 0LL;
    if ( WindowsCreateStringReference(L".exe", 4u, &v26, &v25) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v9 = v18;
    v10 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v19);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 104LL))(v19, v25);
      v4 = v11;
      if ( v11 >= 0 )
      {
        if ( WindowsCreateStringReference(L".lnk", 4u, &v28, &v27) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 104LL))(v19, v27);
        v4 = v11;
        if ( v11 >= 0 )
        {
          v20 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 120LL))(v18, &v20);
          v4 = v13;
          if ( v13 >= 0 )
          {
            v22[1] = this;
            if ( this )
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 8LL))(this);
            v22[0] = this;
            if ( this )
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 8LL))(this);
            v4 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_a75a7da971e395991bdc815dd7f3840f___(
                   v20,
                   v22);
            if ( this )
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 16LL))(this);
            if ( v4 >= 0 )
              v4 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2C4,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                (const char *)(unsigned int)v4);
            if ( this )
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 16LL))(this);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2B8,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
              (const char *)(unsigned int)v13);
          }
          v14 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          goto LABEL_43;
        }
        v12 = 693LL;
      }
      else
      {
        v12 = 691LL;
      }
    }
    else
    {
      v12 = 690LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v11);
LABEL_43:
    v15 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_45;
  }
  v8 = 686LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_45:
  WindowsDeleteString(v21);
LABEL_46:
  v16 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v4;
}
