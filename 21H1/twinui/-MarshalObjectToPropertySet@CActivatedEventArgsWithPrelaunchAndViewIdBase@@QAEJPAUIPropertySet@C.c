/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6E53
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6FE0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6510 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@F.c)
 *     ?get_PrelaunchActivated@CActivatedEventArgsWithPrelaunchAndViewIdBase@@UAGJPAE@Z @ 0x100C6FC0 (-get_PrelaunchActivated@CActivatedEventArgsWithPrelaunchAndViewIdBase@@UAGJPAE@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v3; // eax
  void *ActivationFactory; // esi
  int v5; // esi
  int (__stdcall *v6)(CActivatedEventArgsWithPrelaunchAndViewIdBase *__hidden, unsigned __int8 *); // esi
  int v7; // eax
  int v8; // edi
  int v9; // ebx
  CHostExperienceManager *v10; // edi
  CActivatedEventArgsWithPrelaunchAndViewIdBase *v12; // [esp-8h] [ebp-64h]
  unsigned int v13; // [esp+0h] [ebp-5Ch]
  const char *v14; // [esp+4h] [ebp-58h]
  int v15; // [esp+8h] [ebp-54h]
  unsigned __int8 v16[4]; // [esp+10h] [ebp-4Ch] BYREF
  int v17; // [esp+14h] [ebp-48h] BYREF
  int v18; // [esp+18h] [ebp-44h] BYREF
  CHostExperienceManager *v19; // [esp+1Ch] [ebp-40h] BYREF
  char v20; // [esp+23h] [ebp-39h] BYREF
  HSTRING_HEADER v21; // [esp+24h] [ebp-38h] BYREF
  int v22; // [esp+38h] [ebp-24h]
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-20h] BYREF
  int v24; // [esp+50h] [ebp-Ch]

  v3 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this, a2);
  ActivationFactory = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v3,
      v13,
      v14,
      v15);
  }
  else
  {
    v17 = 0;
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    ActivationFactory = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, int *))a2)(
                                  **(_DWORD **)a2,
                                  a2,
                                  &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  &v17);
    if ( (int)ActivationFactory < 0 )
      goto LABEL_17;
    v24 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v5 = v24;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v18);
    if ( (int)ActivationFactory < 0 )
      goto LABEL_17;
    v16[0] = 0;
    v6 = *(int (__stdcall **)(CActivatedEventArgsWithPrelaunchAndViewIdBase *__hidden, unsigned __int8 *))(*((_DWORD *)this + 34) + 24);
    v12 = (CActivatedEventArgsWithPrelaunchAndViewIdBase *)((char *)this + 136);
    v7 = v6 == CActivatedEventArgsWithPrelaunchAndViewIdBase::get_PrelaunchActivated
       ? CActivatedEventArgsWithPrelaunchAndViewIdBase::get_PrelaunchActivated(v12, v16)
       : ((int (__thiscall *)(int (__stdcall *)(CActivatedEventArgsWithPrelaunchAndViewIdBase *__hidden, unsigned __int8 *), CActivatedEventArgsWithPrelaunchAndViewIdBase *, unsigned __int8 *))v6)(
           v6,
           v12,
           v16);
    ActivationFactory = (void *)v7;
    if ( v7 < 0 )
    {
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v13,
        v14,
        v15);
    }
    else
    {
      v19 = 0;
      v8 = v18;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v8 + 68))(
                                    *(_DWORD *)(*(_DWORD *)v8 + 68),
                                    v8,
                                    *(_DWORD *)v16,
                                    &v19);
      if ( (int)ActivationFactory < 0
        || (v9 = v17,
            v10 = v19,
            v22 = 0,
            v20 = 0,
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"PrelaunchActivated", 0x13u, 0x12u),
            ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v9 + 40))(
                                          *(_DWORD *)(*(_DWORD *)v9 + 40),
                                          v9,
                                          v22,
                                          v10,
                                          &v20),
            (int)ActivationFactory < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          ActivationFactory,
          v13,
          v14,
          v15);
      }
      else
      {
        ActivationFactory = 0;
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  }
  return ActivationFactory;
}
