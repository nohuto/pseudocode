/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF01A8
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF0CE0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundatio.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF0342 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@F.c)
 */

void *__thiscall CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v3; // eax
  void *ActivationFactory; // esi
  int v5; // esi
  void *v6; // edi
  void *v7; // ebx
  int v8; // edi
  unsigned int v10; // [esp+0h] [ebp-5Ch]
  const char *v11; // [esp+4h] [ebp-58h]
  int v12; // [esp+8h] [ebp-54h]
  unsigned int v13; // [esp+10h] [ebp-4Ch] BYREF
  void *v14; // [esp+14h] [ebp-48h] BYREF
  void *v15; // [esp+18h] [ebp-44h] BYREF
  int v16; // [esp+1Ch] [ebp-40h] BYREF
  char v17; // [esp+23h] [ebp-39h] BYREF
  HSTRING_HEADER v18; // [esp+24h] [ebp-38h] BYREF
  unsigned int v19; // [esp+38h] [ebp-24h]
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-20h] BYREF
  int v21; // [esp+50h] [ebp-Ch]

  v3 = (void *)CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this, a2);
  ActivationFactory = v3;
  if ( (int)v3 >= 0 )
  {
    v14 = 0;
    v15 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
    ActivationFactory = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, void **))a2)(
                                  **(_DWORD **)a2,
                                  a2,
                                  &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  &v14);
    if ( (int)ActivationFactory >= 0
      && (v21 = 0,
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.PropertyValue",
            0x21u,
            0x20u),
          v5 = v21,
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15),
          ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v15),
          (int)ActivationFactory >= 0)
      && (LOBYTE(v13) = 0,
          ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, char *, unsigned int *))(*((_DWORD *)this + 34) + 24))(
                                        *(_DWORD *)(*((_DWORD *)this + 34) + 24),
                                        (char *)this + 136,
                                        &v13),
          (int)ActivationFactory >= 0) )
    {
      v16 = 0;
      v6 = v15;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v6 + 68))(
                                    *(_DWORD *)(*(_DWORD *)v6 + 68),
                                    v6,
                                    v13,
                                    &v16);
      if ( (int)ActivationFactory >= 0
        && (v7 = v14,
            v8 = v16,
            v19 = 0,
            v17 = 0,
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, L"PrelaunchActivated", 0x13u, 0x12u),
            ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, char *))(*(_DWORD *)v7 + 40))(
                                          *(_DWORD *)(*(_DWORD *)v7 + 40),
                                          v7,
                                          v19,
                                          v8,
                                          &v17),
            (int)ActivationFactory >= 0) )
      {
        ActivationFactory = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          ActivationFactory,
          v10,
          v11,
          v12);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v3,
      v10,
      v11,
      v12);
  }
  return ActivationFactory;
}
