/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x18014070C
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18013F2C0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180034328 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180073FEC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18013C890 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x18013D500 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     base64encodeU @ 0x180215820 (base64encodeU.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        BYTE *a4,
        int a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  DWORD v11; // eax
  int v12; // eax
  int v13; // ebx
  wil::details::runtime_init_wrapper *v14; // rcx
  unsigned int v15; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v17; // eax
  void **v19; // rax
  int CurrentUserToken; // eax
  signed int v21; // r15d
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  DWORD v24; // eax
  signed int LastError; // eax
  PSID *v26; // rsi
  signed int v27; // eax
  signed int v28; // eax
  __int64 v29; // rdx
  signed int v30; // eax
  BYTE *pbData; // r14
  DWORD v32; // ebx
  unsigned __int64 v33; // rax
  void *v34; // rax
  void *v35; // rdi
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  wchar_t *v39; // rbx
  __int64 v40; // r9
  __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  DWORD ReturnLength; // [rsp+78h] [rbp-41h] BYREF
  struct _GUID TokenHandle; // [rsp+80h] [rbp-39h] BYREF
  DATA_BLOB pDataIn; // [rsp+90h] [rbp-29h] BYREF
  DATA_BLOB pDataOut; // [rsp+A0h] [rbp-19h] BYREF
  PSID *v48; // [rsp+B0h] [rbp-9h]
  BYTE *v49; // [rsp+B8h] [rbp-1h]
  void *v50; // [rsp+C0h] [rbp+7h]
  wchar_t *v51; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]

  v11 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v11 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v11 != 119 )
  {
    v12 = RoInitialize(1LL);
    v13 = v12;
    *(_DWORD *)TokenHandle.Data4 = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)&TokenHandle.Data1 = 0LL;
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      v17 = SystemSettings::DataModel::ExecuteAdminComObject(
              ForegroundWindow,
              (const WCHAR *)&stru_1802C1118,
              &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
              &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
              &TokenHandle);
      v15 = v17;
      if ( v17 >= 0 )
      {
        ReturnLength = *((unsigned __int8 *)this + 320);
        v15 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, DWORD *, int *, const unsigned __int16 *, BYTE *, enum _CorpDeviceResult *))(**(_QWORD **)&TokenHandle.Data1 + 24LL))(
                *(_QWORD *)&TokenHandle.Data1,
                a2,
                *((_QWORD *)this + 50),
                *((_QWORD *)this + 53),
                *((_QWORD *)this + 63),
                *((_QWORD *)this + 60),
                *((_DWORD *)this + 118),
                a6,
                &ReturnLength,
                &a5,
                a3,
                a4,
                a7);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x454,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v17);
      }
      v14 = *(wil::details::runtime_init_wrapper **)&TokenHandle.Data1;
      if ( *(_QWORD *)&TokenHandle.Data1 )
      {
        *(_QWORD *)&TokenHandle.Data1 = 0LL;
        (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x452,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v12);
      v15 = v13;
    }
    if ( v13 >= 0 )
      RoUninitialize(v14);
    return v15;
  }
  *(_QWORD *)&TokenHandle.Data1 = 0LL;
  v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((void **)&TokenHandle);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v19);
  v21 = CurrentUserToken;
  if ( CurrentUserToken >= 0 )
  {
    ReturnLength = 0;
    GetTokenInformation(*(HANDLE *)&TokenHandle.Data1, TokenUser, 0LL, 0, &ReturnLength);
    v24 = ReturnLength;
    if ( !ReturnLength )
    {
      LastError = GetLastError();
      v21 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v21 = LastError;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v23 = 1125LL;
        goto LABEL_21;
      }
      v24 = ReturnLength;
    }
    v26 = (PSID *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
    v48 = v26;
    if ( !GetTokenInformation(*(HANDLE *)&TokenHandle.Data1, TokenUser, v26, ReturnLength, &ReturnLength) )
    {
      v27 = GetLastError();
      v21 = (unsigned __int16)v27 | 0x80070000;
      if ( v27 <= 0 )
        v21 = v27;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x46C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v21);
LABEL_65:
        if ( v26 )
          operator delete(v26);
        goto LABEL_67;
      }
    }
    *(_QWORD *)TokenHandle.Data4 = 0LL;
    if ( !ConvertSidToStringSidW(*v26, (LPWSTR *)TokenHandle.Data4) )
    {
      v28 = GetLastError();
      v21 = (unsigned __int16)v28 | 0x80070000;
      if ( v28 <= 0 )
        v21 = v28;
      if ( v21 < 0 )
      {
        v29 = 1140LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v21);
LABEL_63:
        if ( *(_QWORD *)TokenHandle.Data4 )
          LocalFree(*(HLOCAL *)TokenHandle.Data4);
        goto LABEL_65;
      }
    }
    pDataIn.cbData = 0;
    if ( a4 )
      pDataIn.pbData = a4;
    else
      pDataIn.pbData = (BYTE *)&pszDefault;
    if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 5u, &pDataOut) )
    {
      v30 = GetLastError();
      v21 = (unsigned __int16)v30 | 0x80070000;
      if ( v30 <= 0 )
        v21 = v30;
      if ( v21 < 0 )
      {
        v29 = 1160LL;
        goto LABEL_41;
      }
    }
    pbData = pDataOut.pbData;
    v49 = pDataOut.pbData;
    v32 = (4 * pDataOut.cbData + 4) / 3 + 1;
    v33 = 2LL * v32;
    if ( !is_mul_ok(v32, 2uLL) )
      v33 = -1LL;
    v34 = operator new[](v33, (const struct std::nothrow_t *)&std::nothrow);
    v35 = v34;
    v50 = v34;
    if ( !v34 )
    {
      v21 = -2147024882;
      v36 = 2147942414LL;
      v37 = 1171LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v36);
LABEL_59:
      if ( v35 )
        operator delete(v35);
      if ( pbData )
        LocalFree(pbData);
      goto LABEL_63;
    }
    v38 = base64encodeU(pDataOut.pbData, pDataOut.cbData, v34, v32);
    v21 = v38;
    if ( v38 < 0 )
    {
      v36 = (unsigned int)v38;
      v37 = 1173LL;
      goto LABEL_48;
    }
    v39 = (wchar_t *)operator new[](0x10002uLL, (const struct std::nothrow_t *)&std::nothrow);
    v51 = v39;
    if ( v39 )
    {
      v42 = StringCchPrintfW(
              v39,
              32769LL,
              L"CorpDeviceEnable %s %s %s %s %s %d %d %d $%s %s %s",
              a2,
              *((_QWORD *)this + 50),
              *((_QWORD *)this + 53),
              *((_QWORD *)this + 63),
              *((_QWORD *)this + 60),
              *((_DWORD *)this + 118),
              *((_BYTE *)this + 320) != 0,
              a5 != 0,
              a3,
              v35,
              *(_QWORD *)TokenHandle.Data4);
      v21 = v42;
      if ( v42 >= 0 )
      {
        v43 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (const WCHAR *)v39);
        v21 = v43;
        if ( v43 >= 0 && (v43 & 0x1FFF0000) == 0x180000 )
        {
          *(_DWORD *)a7 = (unsigned __int16)v43;
          v21 = 0;
        }
        goto LABEL_57;
      }
      v40 = (unsigned int)v42;
      v41 = 1192LL;
    }
    else
    {
      v21 = -2147024882;
      v40 = 2147942414LL;
      v41 = 1176LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v40);
LABEL_57:
    if ( v39 )
      operator delete(v39);
    goto LABEL_59;
  }
  v22 = (unsigned int)CurrentUserToken;
  v23 = 1117LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v22);
LABEL_67:
  if ( (unsigned __int64)(*(_QWORD *)&TokenHandle.Data1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)&TokenHandle.Data1);
  return (unsigned int)v21;
}
