/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF0342
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF01A8 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@C.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CEFBD5 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@.c)
 */

void *__thiscall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v3; // eax
  void *ActivationFactory; // esi
  int v5; // esi
  void *v6; // edi
  int v7; // edi
  void *v8; // ebx
  unsigned int v9; // ebx
  void *v10; // edi
  void *v11; // edi
  void *v12; // ebx
  int v13; // edi
  void *v14; // edi
  void *v15; // ebx
  int v16; // edi
  unsigned int v18; // [esp+0h] [ebp-C4h]
  const char *v19; // [esp+4h] [ebp-C0h]
  int v20; // [esp+8h] [ebp-BCh]
  unsigned int v21; // [esp+10h] [ebp-B4h] BYREF
  unsigned int v22; // [esp+14h] [ebp-B0h] BYREF
  int v23; // [esp+18h] [ebp-ACh] BYREF
  int v24; // [esp+1Ch] [ebp-A8h] BYREF
  int v25; // [esp+20h] [ebp-A4h] BYREF
  void *v26; // [esp+24h] [ebp-A0h] BYREF
  void *v27; // [esp+28h] [ebp-9Ch] BYREF
  char v28; // [esp+2Fh] [ebp-95h] BYREF
  HSTRING_HEADER v29; // [esp+30h] [ebp-94h] BYREF
  unsigned int v30; // [esp+44h] [ebp-80h]
  HSTRING_HEADER v31; // [esp+48h] [ebp-7Ch] BYREF
  unsigned int v32; // [esp+5Ch] [ebp-68h]
  HSTRING_HEADER v33; // [esp+60h] [ebp-64h] BYREF
  unsigned int v34; // [esp+74h] [ebp-50h]
  HSTRING_HEADER v35; // [esp+78h] [ebp-4Ch] BYREF
  unsigned int v36; // [esp+8Ch] [ebp-38h]
  HSTRING_HEADER hstringHeader; // [esp+90h] [ebp-34h] BYREF
  int v38; // [esp+A4h] [ebp-20h]
  unsigned int v39[5]; // [esp+A8h] [ebp-1Ch] BYREF

  v3 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  ActivationFactory = v3;
  if ( (int)v3 >= 0 )
  {
    v27 = 0;
    v26 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
    ActivationFactory = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, void **))a2)(
                                  **(_DWORD **)a2,
                                  a2,
                                  &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  &v27);
    if ( (int)ActivationFactory >= 0
      && (v38 = 0,
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.PropertyValue",
            0x21u,
            0x20u),
          v5 = v38,
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26),
          ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v26),
          (int)ActivationFactory >= 0)
      && (v21 = 0,
          ActivationFactory = (void *)(*((int (__thiscall **)(_DWORD, RTL_SRWLOCK *, unsigned int *))this[20].Ptr + 6))(
                                        *((_DWORD *)this[20].Ptr + 6),
                                        this + 20,
                                        &v21),
          (int)ActivationFactory >= 0) )
    {
      v22 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
      ActivationFactory = (void *)(*((int (__thiscall **)(_DWORD, RTL_SRWLOCK *, unsigned int *))this[21].Ptr + 6))(
                                    *((_DWORD *)this[21].Ptr + 6),
                                    this + 21,
                                    &v22);
      if ( (int)ActivationFactory >= 0
        && (ActivationFactory = (void *)(*((int (__thiscall **)(_DWORD, RTL_SRWLOCK *, unsigned int *))this[22].Ptr + 8))(
                                          *((_DWORD *)this[22].Ptr + 8),
                                          this + 22,
                                          v39),
            (int)ActivationFactory >= 0) )
      {
        v6 = v26;
        v23 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
        ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v6 + 40))(
                                      *(_DWORD *)(*(_DWORD *)v6 + 40),
                                      v6,
                                      v21,
                                      &v23);
        if ( (int)ActivationFactory < 0 )
          goto LABEL_14;
        v7 = v23;
        v36 = 0;
        v28 = 0;
        v8 = v27;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v35,
          L"CurrentlyShownApplicationViewId",
          0x20u,
          0x1Fu);
        ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, char *))(*(_DWORD *)v8 + 40))(
                                      *(_DWORD *)(*(_DWORD *)v8 + 40),
                                      v8,
                                      v36,
                                      v7,
                                      &v28);
        if ( (int)ActivationFactory < 0
          || (v9 = v22) != 0
          && (v10 = v27,
              v34 = 0,
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v33, L"ViewSwitcher", 0xDu, 0xCu),
              ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, char *))(*(_DWORD *)v10 + 40))(
                                            *(_DWORD *)(*(_DWORD *)v10 + 40),
                                            v10,
                                            v34,
                                            v9,
                                            &v28),
              (int)ActivationFactory < 0) )
        {
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
            ActivationFactory,
            v18,
            v19,
            v20);
        }
        else
        {
          v24 = 0;
          v11 = v26;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v24);
          ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int *))(*(_DWORD *)v11 + 52))(
                                        *(_DWORD *)(*(_DWORD *)v11 + 52),
                                        v11,
                                        v39[0],
                                        v39[1],
                                        &v24);
          if ( (int)ActivationFactory >= 0
            && (v12 = v27,
                v13 = v24,
                v32 = 0,
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"AamActivationId", 0x10u, 0xFu),
                ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, char *))(*(_DWORD *)v12 + 40))(
                                              *(_DWORD *)(*(_DWORD *)v12 + 40),
                                              v12,
                                              v32,
                                              v13,
                                              &v28),
                (int)ActivationFactory >= 0) )
          {
            v25 = 0;
            v14 = v26;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
            ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v14 + 68))(
                                          *(_DWORD *)(*(_DWORD *)v14 + 68),
                                          v14,
                                          v39[2],
                                          &v25);
            if ( (int)ActivationFactory >= 0
              && (v15 = v27,
                  v16 = v25,
                  v30 = 0,
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &v29,
                    L"IsApplicationMultiviewActivationPolicyEnabled",
                    0x2Eu,
                    0x2Du),
                  ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, char *))(*(_DWORD *)v15 + 40))(
                                                *(_DWORD *)(*(_DWORD *)v15 + 40),
                                                v15,
                                                v30,
                                                v16,
                                                &v28),
                  (int)ActivationFactory >= 0) )
            {
              ActivationFactory = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
                ActivationFactory,
                v18,
                v19,
                v20);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
              ActivationFactory,
              v18,
              v19,
              v20);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v24);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          ActivationFactory,
          v18,
          v19,
          v20);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v18,
        v19,
        v20);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v26);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v3,
      v18,
      v19,
      v20);
  }
  return ActivationFactory;
}
