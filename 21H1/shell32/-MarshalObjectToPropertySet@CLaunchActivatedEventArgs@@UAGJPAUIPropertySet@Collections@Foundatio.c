/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF0CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CF01A8 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@C.c)
 */

int __stdcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v2; // eax
  int v3; // esi
  void *ActivationFactory; // eax
  int v5; // esi
  void *v6; // eax
  int v7; // eax
  void *v8; // eax
  void *v9; // eax
  void *v10; // edi
  void *v11; // eax
  void *v12; // ebx
  int v13; // edi
  void *v14; // eax
  void *v15; // edi
  int v16; // eax
  void *v17; // ebx
  int v18; // edi
  int v19; // eax
  unsigned int v20; // ebx
  void *v21; // edi
  int v22; // eax
  void *v24; // [esp+4Ah] [ebp-94h]
  unsigned int v25; // [esp+4Eh] [ebp-90h]
  const char *v26; // [esp+52h] [ebp-8Ch]
  int v27; // [esp+56h] [ebp-88h]
  char v28; // [esp+5Dh] [ebp-81h] BYREF
  void *v29; // [esp+5Eh] [ebp-80h] BYREF
  void *v30; // [esp+62h] [ebp-7Ch] BYREF
  int v31; // [esp+66h] [ebp-78h] BYREF
  int v32; // [esp+6Ah] [ebp-74h] BYREF
  unsigned int v33; // [esp+6Eh] [ebp-70h] BYREF
  HSTRING string; // [esp+72h] [ebp-6Ch] BYREF
  HSTRING v35; // [esp+76h] [ebp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+7Ah] [ebp-64h] BYREF
  int v37; // [esp+8Eh] [ebp-50h]
  HSTRING_HEADER v38; // [esp+92h] [ebp-4Ch] BYREF
  unsigned int v39; // [esp+A6h] [ebp-38h]
  HSTRING_HEADER v40; // [esp+AAh] [ebp-34h] BYREF
  unsigned int v41; // [esp+BEh] [ebp-20h]
  HSTRING_HEADER v42; // [esp+C2h] [ebp-1Ch] BYREF
  unsigned int v43; // [esp+D6h] [ebp-8h]

  v2 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 164),
         a2);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    v29 = 0;
    v30 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
    ActivationFactory = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, void **))a2)(
                                  **(_DWORD **)a2,
                                  a2,
                                  &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  &v29);
    v3 = (int)ActivationFactory;
    if ( (int)ActivationFactory < 0
      || (v37 = 0,
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.PropertyValue",
            0x21u,
            0x20u),
          v5 = v37,
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30),
          ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v30),
          v3 = (int)ActivationFactory,
          (int)ActivationFactory < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        ActivationFactory,
        v25,
        v26,
        v27);
LABEL_30:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
      return v3;
    }
    WindowsDeleteString(0);
    v35 = 0;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, char *, HSTRING *))(*((_DWORD *)this - 2) + 24))(
                   *(_DWORD *)(*((_DWORD *)this - 2) + 24),
                   (char *)this - 8,
                   &v35);
    v3 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v6,
        v25,
        v26,
        v27);
LABEL_29:
      WindowsDeleteString(v35);
      v35 = 0;
      goto LABEL_30;
    }
    WindowsDeleteString(0);
    v7 = *((_DWORD *)this - 2);
    string = 0;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, char *, HSTRING *))(v7 + 28))(
                   *(_DWORD *)(v7 + 28),
                   (char *)this - 8,
                   &string);
    v3 = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v8,
        v25,
        v26,
        v27);
LABEL_28:
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_29;
    }
    v33 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, char *, unsigned int *))(*((_DWORD *)this - 1) + 24))(
                   *(_DWORD *)(*((_DWORD *)this - 1) + 24),
                   (char *)this - 4,
                   &v33);
    v3 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v9,
        v25,
        v26,
        v27);
LABEL_27:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
      goto LABEL_28;
    }
    v32 = 0;
    v10 = v30;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v32);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, void *, HSTRING, int *))(*(_DWORD *)v10 + 72))(
                    *(_DWORD *)(*(_DWORD *)v10 + 72),
                    v10,
                    v35,
                    &v32);
    v3 = (int)v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v11,
        v25,
        v26,
        v27);
LABEL_26:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v32);
      goto LABEL_27;
    }
    v12 = v29;
    v13 = v32;
    v39 = 0;
    v28 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, L"Arguments", 0xAu, 9u);
    v14 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, char *))(*(_DWORD *)v12 + 40))(
                    *(_DWORD *)(*(_DWORD *)v12 + 40),
                    v12,
                    v39,
                    v13,
                    &v28);
    v3 = (int)v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v14,
        v25,
        v26,
        v27);
      goto LABEL_26;
    }
    v31 = 0;
    v15 = v30;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
    v16 = (*(int (__thiscall **)(_DWORD, void *, HSTRING, int *))(*(_DWORD *)v15 + 72))(
            *(_DWORD *)(*(_DWORD *)v15 + 72),
            v15,
            string,
            &v31);
    v3 = v16;
    if ( v16 >= 0 )
    {
      v17 = v29;
      v18 = v31;
      v41 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v40, L"TileId", 7u, 6u);
      v19 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, char *))(*(_DWORD *)v17 + 40))(
              *(_DWORD *)(*(_DWORD *)v17 + 40),
              v17,
              v41,
              v18,
              &v28);
      v3 = v19;
      if ( v19 >= 0 )
      {
        v20 = v33;
        if ( !v33
          || (v21 = v29,
              v43 = 0,
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"TileActivatedInfo", 0x12u, 0x11u),
              v22 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, char *))(*(_DWORD *)v21 + 40))(
                      *(_DWORD *)(*(_DWORD *)v21 + 40),
                      v21,
                      v43,
                      v20,
                      &v28),
              v3 = v22,
              v22 >= 0) )
        {
          v3 = 0;
          goto LABEL_25;
        }
        v24 = (void *)v22;
      }
      else
      {
        v24 = (void *)v19;
      }
    }
    else
    {
      v24 = (void *)v16;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      v24,
      v25,
      v26,
      v27);
LABEL_25:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    v2,
    v25,
    v26,
    v27);
  return v3;
}
