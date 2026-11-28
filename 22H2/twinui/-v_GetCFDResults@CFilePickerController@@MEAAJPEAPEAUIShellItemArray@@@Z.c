/*
 * XREFs of ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x18033C400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z @ 0x18032AEB4 (--$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z.c)
 *     ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x18032F8DC (-GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x18032FC78 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetCFDResults(CFilePickerController *this, struct IShellItemArray **a2)
{
  HRESULT Instance; // eax
  int SaveDialogResults; // ebx
  __int64 v6; // rdx
  int v7; // edx
  int v8; // edx
  unsigned __int64 v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+60h] [rbp+18h] BYREF
  struct IObjectCollection *ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&ppv);
  SaveDialogResults = Instance;
  if ( Instance < 0 )
  {
    v6 = 837LL;
LABEL_17:
    v9 = (unsigned int)Instance;
    goto LABEL_18;
  }
  v7 = **((_DWORD **)this + 38);
  if ( !v7 )
  {
    Instance = CFilePickerController::GetOpenDialogResults(this, ppv);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 842LL;
      goto LABEL_17;
    }
    Instance = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 168LL))((char *)this + 48);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 845LL;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    SaveDialogResults = CFilePickerController::GetSaveDialogResults(this, ppv);
    v12 = SaveDialogResults;
    FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>(&v12);
    if ( SaveDialogResults < 0 )
    {
      v9 = (unsigned int)SaveDialogResults;
      v6 = 852LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)v9);
      goto LABEL_20;
    }
    Instance = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 168LL))((char *)this + 48);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 855LL;
      goto LABEL_17;
    }
LABEL_15:
    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, struct IShellItemArray **))ppv->lpVtbl->QueryInterface)(
                 ppv,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
    SaveDialogResults = Instance;
    if ( Instance >= 0 )
    {
      SaveDialogResults = 0;
      goto LABEL_20;
    }
    v6 = 866LL;
    goto LABEL_17;
  }
  if ( v8 != 2 )
    goto LABEL_15;
  SaveDialogResults = -2147023728;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)SaveDialogResults;
}
