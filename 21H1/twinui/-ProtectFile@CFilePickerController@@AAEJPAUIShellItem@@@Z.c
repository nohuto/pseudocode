/*
 * XREFs of ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD (-GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D869 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIFil.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAPAGPAK@Z @ 0x1032E07C (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpro.c)
 *     ??$SHCoFreeArray@G@@YGXPAPAGI@Z @ 0x1032E435 (--$SHCoFreeArray@G@@YGXPAPAGI@Z.c)
 */

void *__thiscall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  void *String; // eax
  int v8; // edx
  int v9; // edx
  void *v10; // eax
  void *v11; // eax
  void *v12; // eax
  void *v13; // eax
  int v15[7]; // [esp-1Ch] [ebp-7Ch] BYREF
  unsigned int v16; // [esp+0h] [ebp-60h]
  const char *v17; // [esp+4h] [ebp-5Ch]
  unsigned int v18; // [esp+8h] [ebp-58h]
  PROPVARIANT pvar; // [esp+10h] [ebp-50h] BYREF
  PWSTR **p_pprgsz; // [esp+20h] [ebp-40h]
  ULONG *p_pcElem; // [esp+24h] [ebp-3Ch]
  char v22; // [esp+28h] [ebp-38h]
  int v23; // [esp+2Ch] [ebp-34h] BYREF
  int v24; // [esp+30h] [ebp-30h]
  int v25; // [esp+34h] [ebp-2Ch]
  int v26; // [esp+38h] [ebp-28h] BYREF
  int v27; // [esp+3Ch] [ebp-24h] BYREF
  int v28; // [esp+40h] [ebp-20h] BYREF
  ULONG pcElem; // [esp+44h] [ebp-1Ch] BYREF
  int v30; // [esp+48h] [ebp-18h] BYREF
  PWSTR *pprgsz; // [esp+4Ch] [ebp-14h] BYREF
  int v32[3]; // [esp+50h] [ebp-10h] BYREF
  int v33; // [esp+5Ch] [ebp-4h]
  void *retaddr; // [esp+64h] [ebp+4h]

  v28 = 0;
  v33 = 0;
  v3 = (void *)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_DWORD *)this + 152, &v28);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v30 = 0;
    LOBYTE(v33) = 1;
    v5 = v28;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 120))(
                   *(_DWORD *)(*(_DWORD *)v5 + 120),
                   v5,
                   &v30);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        876,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v6,
        v16,
        v17,
        v18);
LABEL_38:
      LOBYTE(v33) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      goto LABEL_39;
    }
    v26 = v30;
    if ( v30 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 4))(*(_DWORD *)(*(_DWORD *)v30 + 4), v30);
    LOBYTE(v33) = 2;
    qmemcpy(v15, &PKEY_Security_EncryptionOwners, 0x14u);
    String = (void *)CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
                       &v26,
                       v15[0],
                       v15[1],
                       v15[2],
                       v15[3],
                       v15[4],
                       &pprgsz,
                       &pcElem);
    v4 = String;
    if ( (int)String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        881,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        String,
        v16,
        v17,
        v18);
LABEL_37:
      LOBYTE(v33) = 1;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v26);
      goto LABEL_38;
    }
    v22 = 1;
    p_pprgsz = &pprgsz;
    p_pcElem = &pcElem;
    LOBYTE(v33) = 3;
    if ( pcElem )
    {
      v23 = 0;
      v24 = 0;
      v25 = 0;
      LOBYTE(v33) = 4;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
      v24 = -1;
      v25 = -1;
      v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, int *))a2->lpVtbl->GetDisplayName)(
                     a2->lpVtbl->GetDisplayName,
                     a2,
                     -2147123200,
                     &v23);
      if ( (int)v4 < 0 )
      {
        v8 = 892;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          v8,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v4,
          v16,
          v17,
          v18);
        goto LABEL_44;
      }
      v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, int *))a2->lpVtbl->GetAttributes)(
                     a2->lpVtbl->GetAttributes,
                     a2,
                     0x2000,
                     &v27);
      if ( (int)v4 < 0 )
      {
        v8 = 894;
        goto LABEL_43;
      }
      if ( **pprgsz )
      {
        pvar.vt = 0;
        LOBYTE(v33) = 5;
        if ( (v27 & 0x2000) != 0 )
        {
          v32[0] = 0;
          LOBYTE(v33) = 6;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v32);
          v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, int *))a2->lpVtbl->QueryInterface)(
                         a2->lpVtbl->QueryInterface,
                         a2,
                         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                         v32);
          if ( (int)v4 < 0 )
          {
            v9 = 904;
LABEL_24:
            wil::details::in1diag3::Return_Hr(
              v9,
              (int)retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
              v4,
              v16,
              v17,
              v18);
            goto LABEL_25;
          }
          v15[6] = (int)&pvar;
          v15[5] = (int)&PKEY_Security_EncryptionOwners;
          v15[4] = v32[0];
          v10 = (void *)(*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v32[0] + 52))(
                          *(_DWORD *)(*(_DWORD *)v32[0] + 52),
                          v32[0],
                          &PKEY_Security_EncryptionOwners,
                          &pvar);
          if ( (int)v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
              v10,
              v16,
              v17,
              v18);
          v11 = (void *)EfsClientDecryptFile(v23, 0);
          if ( v11 )
          {
            v4 = (void *)wil::details::in1diag3::Return_Win32(
                           (int)retaddr,
                           (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
                           v11,
                           v16,
                           v17,
                           v18);
LABEL_25:
            LOBYTE(v33) = 5;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v32);
LABEL_32:
            LOBYTE(v33) = 4;
            PropVariantClear(&pvar);
LABEL_44:
            LOBYTE(v33) = 3;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
            goto LABEL_36;
          }
          v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v32[0] + 48))(
                         *(_DWORD *)(*(_DWORD *)v32[0] + 48),
                         v32[0],
                         0);
          if ( (int)v4 < 0 )
          {
            v9 = 907;
            goto LABEL_24;
          }
          LOBYTE(v33) = 5;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v32);
        }
        v12 = (void *)(*(int (__thiscall **)(CFilePickerController *, struct IShellItem *, PWSTR))(*(_DWORD *)this + 120))(
                        this,
                        a2,
                        *pprgsz);
        if ( (int)v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            v12,
            v16,
            v17,
            v18);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v13 = (void *)(*(int (__thiscall **)(CFilePickerController *, struct IShellItem *, LONG))(*(_DWORD *)this + 120))(
                              this,
                              a2,
                              *pvar.cal.pElems);
              v4 = v13;
              if ( (int)v13 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  914,
                  (int)retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  v13,
                  v16,
                  v17,
                  v18);
                goto LABEL_32;
              }
            }
          }
        }
        LOBYTE(v33) = 4;
        PropVariantClear(&pvar);
      }
      else if ( (v27 & 0x2000) != 0 )
      {
        v4 = (void *)(*(int (__thiscall **)(CFilePickerController *, struct IShellItem *, _DWORD))(*(_DWORD *)this + 120))(
                       this,
                       a2,
                       0);
        if ( (int)v4 < 0 )
        {
          v8 = 923;
          goto LABEL_43;
        }
      }
      LOBYTE(v33) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    }
    v4 = 0;
LABEL_36:
    LOBYTE(v33) = 2;
    v22 = 0;
    SHCoFreeArray<unsigned short>((LPVOID *)pprgsz, pcElem);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    873,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v3,
    v16,
    v17,
    v18);
LABEL_39:
  v33 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  return v4;
}
