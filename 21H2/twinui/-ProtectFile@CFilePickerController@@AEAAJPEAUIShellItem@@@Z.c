/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x180339DA0
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180331E98 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800274D0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032C49C (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x18032C9B8 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x18032D07C (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int String; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  PWSTR *v18; // [rsp+20h] [rbp-49h] BYREF
  __int64 v19; // [rsp+28h] [rbp-41h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-39h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h]
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-9h] BYREF
  PWSTR **v25; // [rsp+78h] [rbp+Fh]
  ULONG *v26; // [rsp+80h] [rbp+17h]
  char v27; // [rsp+88h] [rbp+1Fh]
  __int64 v28; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ULONG v30; // [rsp+D0h] [rbp+67h] BYREF
  int v31; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+7Fh] BYREF

  v28 = -2LL;
  v22 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_QWORD *)this + 127, &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    v6 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 240LL))(v6, &v19);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v7);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_39;
    }
    v23 = v19;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    fmtid = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(v21) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
               &v23,
               (__int64)&fmtid,
               &v18,
               &v30);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x371,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_37:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
      goto LABEL_38;
    }
    v25 = &v18;
    v26 = &v30;
    v27 = 1;
    if ( v30 )
    {
      fmtid = (GUID)0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v21 = -1LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, GUID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &fmtid);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 892LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_44;
      }
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000LL, &v31);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 894LL;
        goto LABEL_43;
      }
      if ( **v18 )
      {
        pvar.vt = 0;
        if ( (v31 & 0x2000) != 0 )
        {
          v32 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
          v11 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v32);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 904LL;
LABEL_24:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_25;
          }
          v13 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v32 + 104LL))(
                  v32,
                  &PKEY_Security_EncryptionOwners,
                  &pvar);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x389,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v13);
          v14 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v14 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x38A,
                   (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v14);
LABEL_25:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
LABEL_32:
            PropVariantClear(&pvar);
LABEL_44:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
            goto LABEL_36;
          }
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 96LL))(v32, 0LL);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 907LL;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
        }
        v15 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                *v18);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38D,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v16 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *))(*(_QWORD *)this + 240LL))(
                      this,
                      a2);
              v5 = v16;
              if ( v16 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x392,
                  (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  (const char *)(unsigned int)v16);
                goto LABEL_32;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v31 & 0x2000) != 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
               this,
               a2,
               0LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 923LL;
          goto LABEL_43;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
    }
    v5 = 0;
LABEL_36:
    v27 = 0;
    SHCoFreeArray<unsigned short>((LPVOID *)v18, v30);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x369,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v5;
}
