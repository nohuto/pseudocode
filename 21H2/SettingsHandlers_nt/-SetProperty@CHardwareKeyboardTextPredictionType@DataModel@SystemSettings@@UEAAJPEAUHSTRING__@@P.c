/*
 * XREFs of ?SetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B9680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800B7D74 (SystemSettings--DataModel--__SetValue.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::SetProperty(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // r14d
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const WCHAR *StringRawBuffer; // rax
  int v13; // edi
  const WCHAR *v14; // rax
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v18; // [rsp+60h] [rbp+18h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v19 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v19);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 144LL))(v19, &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 703LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_23;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsHwkbTextPredictionWindowButtonChecked", -1, 0) == 2 )
    {
      v13 = 1;
      if ( v18 )
        v13 = dword_180346038;
      if ( *((_DWORD *)this + 63) == v13 )
        goto LABEL_22;
      v9 = SystemSettings::DataModel::__SetValue(
             1u,
             (const WCHAR *)L"EnableHwkbTextPrediction",
             (WCHAR *)L"Software\\Microsoft\\Input\\Settings");
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 710LL;
        goto LABEL_20;
      }
      v9 = SystemSettings::DataModel::__SetValue(
             v13 != 0,
             L"HwkbTextPredictionType",
             (WCHAR *)L"Software\\Microsoft\\Input\\Settings");
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 711LL;
        goto LABEL_20;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"IsHwkbTextPredictionInlineButtonChecked", -1, 0) != 2 )
        goto LABEL_22;
      v13 = dword_180346038;
      if ( v18 )
        v13 = 1;
      if ( *((_DWORD *)this + 63) == v13 )
        goto LABEL_22;
      v9 = SystemSettings::DataModel::__SetValue(
             1u,
             (const WCHAR *)L"EnableHwkbTextPrediction",
             (WCHAR *)L"Software\\Microsoft\\Input\\Settings");
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 720LL;
        goto LABEL_20;
      }
      v9 = SystemSettings::DataModel::__SetValue(
             v13 != 0,
             L"HwkbTextPredictionType",
             (WCHAR *)L"Software\\Microsoft\\Input\\Settings");
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 721LL;
        goto LABEL_20;
      }
    }
    *((_DWORD *)this + 63) = v13;
  }
LABEL_22:
  v10 = v8;
LABEL_23:
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v10;
}
