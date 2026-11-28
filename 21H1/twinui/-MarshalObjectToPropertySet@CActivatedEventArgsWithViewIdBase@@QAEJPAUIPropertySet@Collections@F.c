/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6510
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6E53 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@C.c)
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x103D92B0 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x100C6840 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManage.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6880 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z @ 0x103D8D80 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z.c)
 */

void *__thiscall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *ActivationFactory; // edi
  int v6; // esi
  int (__stdcall *v7)(CActivatedEventArgsWithViewIdBase *__hidden, int *); // esi
  int v8; // eax
  int (__stdcall *v9)(CActivatedEventArgsWithViewIdBase *__hidden, struct Windows::UI::ViewManagement::IActivationViewSwitcher **); // esi
  int ViewSwitcher; // eax
  int v11; // edi
  int v12; // ebx
  CHostExperienceManager *v13; // edi
  struct Windows::UI::ViewManagement::IActivationViewSwitcher *v14; // ebx
  int v15; // edi
  int v16; // ebx
  CHostExperienceManager *v17; // edi
  int v18; // edi
  int v19; // ebx
  CHostExperienceManager *v20; // edi
  struct Windows::UI::ViewManagement::IActivationViewSwitcher *v21; // ecx
  int v23; // edi
  CActivatedEventArgsWithViewIdBase *v24; // [esp-8h] [ebp-CCh]
  CActivatedEventArgsWithViewIdBase *v25; // [esp-8h] [ebp-CCh]
  unsigned int v26; // [esp+0h] [ebp-C4h]
  const char *v27; // [esp+4h] [ebp-C0h]
  int v28; // [esp+8h] [ebp-BCh]
  int v29; // [esp+10h] [ebp-B4h] BYREF
  CHostExperienceManager *v30; // [esp+14h] [ebp-B0h] BYREF
  CHostExperienceManager *v31; // [esp+18h] [ebp-ACh] BYREF
  CHostExperienceManager *v32; // [esp+1Ch] [ebp-A8h] BYREF
  struct Windows::UI::ViewManagement::IActivationViewSwitcher *v33; // [esp+20h] [ebp-A4h] BYREF
  int v34; // [esp+24h] [ebp-A0h] BYREF
  int v35; // [esp+28h] [ebp-9Ch] BYREF
  char v36; // [esp+2Fh] [ebp-95h] BYREF
  HSTRING_HEADER v37; // [esp+30h] [ebp-94h] BYREF
  int v38; // [esp+44h] [ebp-80h]
  HSTRING_HEADER v39; // [esp+48h] [ebp-7Ch] BYREF
  int v40; // [esp+5Ch] [ebp-68h]
  HSTRING_HEADER v41; // [esp+60h] [ebp-64h] BYREF
  int v42; // [esp+74h] [ebp-50h]
  HSTRING_HEADER v43; // [esp+78h] [ebp-4Ch] BYREF
  int v44; // [esp+8Ch] [ebp-38h]
  HSTRING_HEADER hstringHeader; // [esp+90h] [ebp-34h] BYREF
  int v46; // [esp+A4h] [ebp-20h]
  _DWORD v47[5]; // [esp+A8h] [ebp-1Ch] BYREF

  v3 = (void *)CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v3,
      v26,
      v27,
      v28);
    return v4;
  }
  else
  {
    v35 = 0;
    v34 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
    ActivationFactory = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, int *))a2)(
                                  **(_DWORD **)a2,
                                  a2,
                                  &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  &v35);
    if ( (int)ActivationFactory < 0 )
      goto LABEL_29;
    v46 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v6 = v46;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
    ActivationFactory = (void *)RoGetActivationFactory(v6, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v34);
    if ( (int)ActivationFactory < 0 )
      goto LABEL_29;
    v29 = 0;
    v7 = *(int (__stdcall **)(CActivatedEventArgsWithViewIdBase *__hidden, int *))(*((_DWORD *)this + 20) + 24);
    v24 = (CActivatedEventArgsWithViewIdBase *)((char *)this + 80);
    v8 = v7 == CActivatedEventArgsWithViewIdBase::get_CurrentlyShownApplicationViewId
       ? CActivatedEventArgsWithViewIdBase::get_CurrentlyShownApplicationViewId(v24, &v29)
       : ((int (__thiscall *)(int (__stdcall *)(CActivatedEventArgsWithViewIdBase *__hidden, int *), CActivatedEventArgsWithViewIdBase *, int *))v7)(
           v7,
           v24,
           &v29);
    ActivationFactory = (void *)v8;
    if ( v8 < 0 )
    {
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v26,
        v27,
        v28);
    }
    else
    {
      v33 = 0;
      v9 = *(int (__stdcall **)(CActivatedEventArgsWithViewIdBase *__hidden, struct Windows::UI::ViewManagement::IActivationViewSwitcher **))(*((_DWORD *)this + 21) + 24);
      v25 = (CActivatedEventArgsWithViewIdBase *)((char *)this + 84);
      if ( v9 == CActivatedEventArgsWithViewIdBase::get_ViewSwitcher )
        ViewSwitcher = CActivatedEventArgsWithViewIdBase::get_ViewSwitcher(v25, &v33);
      else
        ViewSwitcher = ((int (__thiscall *)(int (__stdcall *)(CActivatedEventArgsWithViewIdBase *__hidden, struct Windows::UI::ViewManagement::IActivationViewSwitcher **), CActivatedEventArgsWithViewIdBase *, struct Windows::UI::ViewManagement::IActivationViewSwitcher **))v9)(
                         v9,
                         v25,
                         &v33);
      ActivationFactory = (void *)ViewSwitcher;
      if ( ViewSwitcher < 0
        || (ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, char *, _DWORD *))(*((_DWORD *)this + 22) + 32))(
                                          *(_DWORD *)(*((_DWORD *)this + 22) + 32),
                                          (char *)this + 88,
                                          v47),
            (int)ActivationFactory < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          ActivationFactory,
          v26,
          v27,
          v28);
      }
      else
      {
        v30 = 0;
        v11 = v34;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
        ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager **))(*(_DWORD *)v11 + 40))(
                                      *(_DWORD *)(*(_DWORD *)v11 + 40),
                                      v11,
                                      v29,
                                      &v30);
        if ( (int)ActivationFactory < 0 )
          goto LABEL_35;
        v12 = v35;
        v13 = v30;
        v44 = 0;
        v36 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v43,
          L"CurrentlyShownApplicationViewId",
          0x20u,
          0x1Fu);
        ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v12 + 40))(
                                      *(_DWORD *)(*(_DWORD *)v12 + 40),
                                      v12,
                                      v44,
                                      v13,
                                      &v36);
        if ( (int)ActivationFactory < 0
          || (v14 = v33) != 0
          && (v23 = v35,
              v42 = 0,
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"ViewSwitcher", 0xDu, 0xCu),
              ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct Windows::UI::ViewManagement::IActivationViewSwitcher *, char *))(*(_DWORD *)v23 + 40))(
                                            *(_DWORD *)(*(_DWORD *)v23 + 40),
                                            v23,
                                            v42,
                                            v14,
                                            &v36),
              (int)ActivationFactory < 0) )
        {
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
            ActivationFactory,
            v26,
            v27,
            v28);
        }
        else
        {
          v31 = 0;
          v15 = v34;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v31);
          ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, CHostExperienceManager **))(*(_DWORD *)v15 + 52))(
                                        *(_DWORD *)(*(_DWORD *)v15 + 52),
                                        v15,
                                        v47[0],
                                        v47[1],
                                        &v31);
          if ( (int)ActivationFactory < 0
            || (v16 = v35,
                v17 = v31,
                v40 = 0,
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, L"AamActivationId", 0x10u, 0xFu),
                ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v16 + 40))(
                                              *(_DWORD *)(*(_DWORD *)v16 + 40),
                                              v16,
                                              v40,
                                              v17,
                                              &v36),
                (int)ActivationFactory < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
              ActivationFactory,
              v26,
              v27,
              v28);
          }
          else
          {
            v32 = 0;
            v18 = v34;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v32);
            ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v18 + 68))(
                                          *(_DWORD *)(*(_DWORD *)v18 + 68),
                                          v18,
                                          v47[2],
                                          &v32);
            if ( (int)ActivationFactory < 0
              || (v19 = v35,
                  v20 = v32,
                  v38 = 0,
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &v37,
                    L"IsApplicationMultiviewActivationPolicyEnabled",
                    0x2Eu,
                    0x2Du),
                  ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v19 + 40))(
                                                *(_DWORD *)(*(_DWORD *)v19 + 40),
                                                v19,
                                                v38,
                                                v20,
                                                &v36),
                  (int)ActivationFactory < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
                ActivationFactory,
                v26,
                v27,
                v28);
            }
            else
            {
              ActivationFactory = 0;
            }
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v32);
          }
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v31);
        }
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
      }
      v21 = v33;
      if ( v33 )
      {
        v33 = 0;
        (*(void (__thiscall **)(_DWORD, struct Windows::UI::ViewManagement::IActivationViewSwitcher *))(*(_DWORD *)v21 + 8))(
          *(_DWORD *)(*(_DWORD *)v21 + 8),
          v21);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
    return ActivationFactory;
  }
}
