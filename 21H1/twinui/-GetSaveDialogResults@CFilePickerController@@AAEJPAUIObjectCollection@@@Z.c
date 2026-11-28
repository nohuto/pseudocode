/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z @ 0x1033AE90 (-v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020D98E (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShellIte.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x1032DFC2 (--$GetRelatedItem@UIDelegateItem@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     BindCtx_SetMode_1 @ 0x1032F47A (BindCtx_SetMode_1.c)
 *     ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C (-ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AAEJPAUIShellItem@@PBG@Z @ 0x10339E99 (-_CreateNewStreamItem@CFilePickerController@@AAEJPAUIShellItem@@PBG@Z.c)
 */

void *__thiscall CFilePickerController::GetSaveDialogResults(struct IShellItem **this, struct IObjectCollection *a2)
{
  struct IShellItem *v3; // esi
  void *Related; // esi
  void *v5; // eax
  struct IShellItem *v6; // edi
  struct IShellItem *v7; // esi
  void *v8; // eax
  void *v9; // eax
  int v10; // edi
  CFilePickerController *v11; // ecx
  int v12; // edx
  int NewStreamItem; // eax
  struct IShellItem *v14; // edi
  void *v15; // eax
  void *v16; // eax
  void *v17; // eax
  int v18; // ecx
  int v19; // edx
  int *v20; // ecx
  struct IShellItem *v21; // edi
  int *v22; // ecx
  int v23; // ecx
  int v24; // edx
  void *v25; // eax
  unsigned int v27; // [esp+0h] [ebp-50h]
  const char *v28; // [esp+4h] [ebp-4Ch]
  int v29; // [esp+8h] [ebp-48h]
  PCWSTR pszName; // [esp+10h] [ebp-40h] BYREF
  int v31; // [esp+14h] [ebp-3Ch]
  int v32; // [esp+18h] [ebp-38h]
  int v33; // [esp+1Ch] [ebp-34h] BYREF
  LPBC ppbc; // [esp+20h] [ebp-30h] BYREF
  int v35; // [esp+24h] [ebp-2Ch] BYREF
  IUnknown *punk; // [esp+28h] [ebp-28h] BYREF
  void *ppv; // [esp+2Ch] [ebp-24h] BYREF
  void *v38; // [esp+30h] [ebp-20h] BYREF
  int v39; // [esp+34h] [ebp-1Ch] BYREF
  int v40; // [esp+38h] [ebp-18h] BYREF
  struct IShellItem *v41; // [esp+3Ch] [ebp-14h] BYREF
  struct IShellItem *v42[3]; // [esp+40h] [ebp-10h] BYREF
  int v43; // [esp+4Ch] [ebp-4h]
  void *retaddr; // [esp+54h] [ebp+4h]

  v42[0] = this[35];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v42);
  v43 = 0;
  if ( v42[0]
    || (v3 = this[152],
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v42),
        ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, struct IShellItem **))v3->lpVtbl[2].GetParent)(
          v3->lpVtbl[2].GetParent,
          v3,
          v42) >= 0) )
  {
    ppbc = 0;
    LOBYTE(v43) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppbc);
    v5 = (void *)BindCtx_SetMode_1(&ppbc);
    Related = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        782,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v5,
        v27,
        v28,
        v29);
LABEL_49:
      LOBYTE(v43) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppbc);
      goto LABEL_50;
    }
    v40 = 0;
    LOBYTE(v43) = 2;
    v6 = v42[0];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, LPBC, const GUID *, GUID *, int *))v6->lpVtbl->BindToHandler)(
           v6->lpVtbl->BindToHandler,
           v6,
           ppbc,
           &BHID_Stream,
           &_GUID_0000000c_0000_0000_c000_000000000046,
           &v40) < 0 )
    {
      v41 = 0;
      LOBYTE(v43) = 3;
      v7 = v42[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v41);
      v8 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, struct IShellItem **))v7->lpVtbl->GetParent)(
                     v7->lpVtbl->GetParent,
                     v7,
                     &v41);
      Related = v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          789,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v8,
          v27,
          v28,
          v29);
LABEL_37:
        v22 = (int *)&v41;
LABEL_43:
        LOBYTE(v43) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v22);
LABEL_48:
        LOBYTE(v43) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
        goto LABEL_49;
      }
      v33 = 0;
      LOBYTE(v43) = 4;
      v9 = (void *)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(v42, &v33);
      Related = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          792,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v9,
          v27,
          v28,
          v29);
LABEL_36:
        LOBYTE(v43) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
        goto LABEL_37;
      }
      pszName = 0;
      v31 = 0;
      v32 = 0;
      LOBYTE(v43) = 5;
      v10 = v33;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszName);
      v31 = -1;
      v32 = -1;
      Related = (void *)(*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PCWSTR *))(*(_DWORD *)v10 + 68))(
                          *(_DWORD *)(*(_DWORD *)v10 + 68),
                          v10,
                          &PKEY_FileName,
                          &pszName);
      if ( (int)Related < 0 )
      {
        v12 = 794;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          v12,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          Related,
          v27,
          v28,
          v29);
        goto LABEL_35;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v11, v41, (const unsigned __int16 *)pszName);
      Related = (void *)NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v12 = 817;
          goto LABEL_34;
        }
        v21 = v42[0];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
        Related = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, LPBC, const GUID *, GUID *, int *))v21->lpVtbl->BindToHandler)(
                            v21->lpVtbl->BindToHandler,
                            v21,
                            ppbc,
                            &BHID_Stream,
                            &_GUID_0000000c_0000_0000_c000_000000000046,
                            &v40);
        if ( (int)Related < 0 )
        {
          v12 = 813;
          goto LABEL_34;
        }
      }
      else
      {
        punk = 0;
        LOBYTE(v43) = 6;
        v14 = v41;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
        v15 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, IUnknown **))v14->lpVtbl->BindToHandler)(
                        v14->lpVtbl->BindToHandler,
                        v14,
                        0,
                        &BHID_SFObject,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &punk);
        Related = v15;
        if ( (int)v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            801,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            v15,
            v27,
            v28,
            v29);
LABEL_27:
          LOBYTE(v43) = 5;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
LABEL_35:
          LOBYTE(v43) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszName);
          goto LABEL_36;
        }
        ppv = 0;
        LOBYTE(v43) = 7;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        v16 = (void *)SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        Related = v16;
        if ( (int)v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            803,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            v16,
            v27,
            v28,
            v29);
LABEL_26:
          LOBYTE(v43) = 6;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          goto LABEL_27;
        }
        v38 = 0;
        LOBYTE(v43) = 8;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
        v17 = (void *)SHCreateItemFromRelativeName(
                        (IShellItem *)ppv,
                        pszName,
                        0,
                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v38);
        Related = v17;
        if ( (int)v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            805,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            v17,
            v27,
            v28,
            v29);
LABEL_25:
          LOBYTE(v43) = 7;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
          goto LABEL_26;
        }
        v39 = 0;
        LOBYTE(v43) = 9;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
        Related = (void *)GetRelatedItem<IDelegateItem>((_DWORD **)v38, v18, v18, &v39);
        if ( (int)Related < 0 )
        {
          v19 = 807;
LABEL_24:
          wil::details::in1diag3::Return_Hr(
            v19,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
            Related,
            v27,
            v28,
            v29);
          LOBYTE(v43) = 8;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
          goto LABEL_25;
        }
        Related = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, int))a2->lpVtbl->AddObject)(
                            a2->lpVtbl->AddObject,
                            a2,
                            v39);
        if ( (int)Related < 0 )
        {
          v19 = 808;
          goto LABEL_24;
        }
        LOBYTE(v43) = 8;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
        LOBYTE(v43) = 7;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
        LOBYTE(v43) = 6;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        LOBYTE(v43) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
      }
      LOBYTE(v43) = 4;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszName);
      LOBYTE(v43) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
      v20 = (int *)&v41;
LABEL_45:
      LOBYTE(v43) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
      v25 = (void *)CFilePickerController::ProtectFile((CFilePickerController *)this, v42[0]);
      if ( (int)v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v25,
          v27,
          v28,
          v29);
      Related = 0;
      goto LABEL_48;
    }
    v35 = 0;
    LOBYTE(v43) = 10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
    Related = (void *)GetRelatedItem<IDelegateItem>(v42[0], v23, v23, &v35);
    if ( (int)Related >= 0 )
    {
      Related = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, int))a2->lpVtbl->AddObject)(
                          a2->lpVtbl->AddObject,
                          a2,
                          v35);
      if ( (int)Related >= 0 )
      {
        v20 = &v35;
        goto LABEL_45;
      }
      v24 = 825;
    }
    else
    {
      v24 = 824;
    }
    wil::details::in1diag3::Return_Hr(
      v24,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      Related,
      v27,
      v28,
      v29);
    v22 = &v35;
    goto LABEL_43;
  }
  Related = 0;
LABEL_50:
  v43 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v42);
  return Related;
}
