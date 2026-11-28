/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YGJPAVCAppInstanceView@@PAVWeakRef@01@@Z @ 0x103067C6 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YGJPAVCAppInstanceView@@PAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x10306F15 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAPBG$$QAW4HostedActivationType@@@Z @ 0x10306F8C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAPBG$$QAPAUHSTRING__@@$$QAW4HostedActivationType@@@Z @ 0x103070D4 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft.c)
 *     ?_GetEnterpriseId@@YGJPAUIUnknown@@PAPAUHSTRING__@@@Z @ 0x10310BB2 (-_GetEnterpriseId@@YGJPAUIUnknown@@PAPAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310E4C (-_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AAE_NXZ @ 0x10311569 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AAE_NXZ.c)
 */

void *__thiscall CAppInstanceView::InitializeContractEventArgs(
        CAppInstanceView *this,
        int a2,
        _DWORD *a3,
        CHostExperienceManager **a4)
{
  int *v5; // eax
  void *v6; // eax
  void *v7; // esi
  void *PackageFamilyName; // eax
  void *EnterpriseId; // eax
  int v10; // edx
  struct IShellFolder *v12; // [esp+0h] [ebp-48h]
  struct IUnknown *v13; // [esp+0h] [ebp-48h]
  unsigned int v14; // [esp+0h] [ebp-48h]
  unsigned __int16 **v15; // [esp+4h] [ebp-44h]
  char *v16; // [esp+4h] [ebp-44h]
  const char *v17; // [esp+4h] [ebp-44h]
  int v18; // [esp+8h] [ebp-40h]
  LPVOID v19; // [esp+10h] [ebp-38h] BYREF
  int *v20; // [esp+14h] [ebp-34h] BYREF
  LPVOID v21; // [esp+18h] [ebp-30h] BYREF
  HSTRING v22; // [esp+1Ch] [ebp-2Ch] BYREF
  int *v23; // [esp+20h] [ebp-28h] BYREF
  BOOL v24; // [esp+24h] [ebp-24h] BYREF
  int *v25; // [esp+28h] [ebp-20h] BYREF
  int v26; // [esp+2Ch] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+30h] [ebp-18h]
  HSTRING string; // [esp+34h] [ebp-14h]
  CHostExperienceManager *v29[3]; // [esp+38h] [ebp-10h] BYREF
  int v30; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v26 = 0;
  *a3 = 0;
  v30 = 0;
  v25 = &v26;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v25);
  v6 = (void *)Microsoft::WRL::AsWeak<CAppInstanceView>((int)this, v5);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    pv = 0;
    LOBYTE(v30) = 1;
    CoTaskMemFree(0);
    PackageFamilyName = (void *)_GetPackageFamilyName(v12, v15);
    v7 = PackageFamilyName;
    if ( (int)PackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        177,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        PackageFamilyName,
        (unsigned int)v13,
        v16,
        v18);
LABEL_23:
      LOBYTE(v30) = 0;
      CoTaskMemFree(pv);
      goto LABEL_24;
    }
    string = 0;
    LOBYTE(v30) = 2;
    WindowsDeleteString(0);
    string = 0;
    EnterpriseId = (void *)_GetEnterpriseId(v13, (HSTRING *)v16);
    v7 = EnterpriseId;
    if ( (int)EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        180,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        EnterpriseId,
        v14,
        v17,
        v18);
LABEL_22:
      LOBYTE(v30) = 1;
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_23;
    }
    v29[0] = 0;
    LOBYTE(v30) = 3;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v23 = 0;
        v22 = string;
        v21 = pv;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v29);
        v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                       v29,
                       &v26,
                       (int *)&v21,
                       (unsigned int *)&v22,
                       &v23);
        if ( (int)v7 < 0 )
        {
          v10 = 191;
          goto LABEL_18;
        }
        *a3 = L"Windows.FileSavePicker";
      }
      else if ( a2 == 3 )
      {
        v24 = CAppInstanceView::_LocalFileUpdatesAllowed(this);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v29);
        v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                       v29,
                       (unsigned int *)&v26,
                       (int **)&v24);
        if ( (int)v7 < 0 )
        {
          v10 = 196;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            v10,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            v7,
            v14,
            v17,
            v18);
LABEL_21:
          LOBYTE(v30) = 2;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v29);
          goto LABEL_22;
        }
        *a3 = L"Windows.CachedFileUpdater";
      }
    }
    else
    {
      v20 = 0;
      v19 = pv;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v29);
      v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
                     v29,
                     &v26,
                     (int *)&v19,
                     &v20);
      if ( (int)v7 < 0 )
      {
        v10 = 186;
        goto LABEL_18;
      }
      *a3 = L"Windows.FileOpenPicker";
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
    v7 = 0;
    *a4 = v29[0];
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    174,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    v6,
    (unsigned int)v12,
    (const char *)v15,
    v18);
LABEL_24:
  v30 = -1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v26);
  return v7;
}
