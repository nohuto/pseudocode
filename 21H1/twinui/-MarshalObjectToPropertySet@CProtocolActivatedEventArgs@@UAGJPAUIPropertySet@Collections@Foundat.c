/*
 * XREFs of ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x103D92B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6510 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@F.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall CProtocolActivatedEventArgs::MarshalObjectToPropertySet(
        HSTRING *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  int v5; // esi
  void *ActivationFactory; // eax
  void *v7; // eax
  void *v8; // eax
  int v9; // ebx
  void *v10; // edi
  void *v11; // eax
  int v12; // edi
  void *v13; // eax
  int v14; // ebx
  CHostExperienceManager *v15; // edi
  void *v16; // eax
  unsigned int v18; // [esp+24h] [ebp-78h]
  const char *v19; // [esp+28h] [ebp-74h]
  int v20; // [esp+2Ch] [ebp-70h]
  int v21; // [esp+34h] [ebp-68h] BYREF
  int v22; // [esp+38h] [ebp-64h] BYREF
  CHostExperienceManager *v23; // [esp+3Ch] [ebp-60h] BYREF
  HSTRING newString; // [esp+40h] [ebp-5Ch] BYREF
  void *v25; // [esp+44h] [ebp-58h] BYREF
  int v26; // [esp+48h] [ebp-54h] BYREF
  int v27; // [esp+4Ch] [ebp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-4Ch] BYREF
  int v29; // [esp+64h] [ebp-38h]
  HSTRING_HEADER v30; // [esp+68h] [ebp-34h] BYREF
  int v31; // [esp+7Ch] [ebp-20h]
  HSTRING_HEADER v32; // [esp+80h] [ebp-1Ch] BYREF
  int v33; // [esp+94h] [ebp-8h]
  int retaddr; // [esp+A0h] [ebp+4h]

  v2 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
         (CActivatedEventArgsWithViewIdBase *)(this + 8),
         a2);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v22 = 0;
    v26 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    v4 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, int *))a2)(
                   **(_DWORD **)a2,
                   a2,
                   &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                   &v22);
    v3 = v4;
    if ( (int)v4 >= 0 )
    {
      v29 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v5 = v29;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v26);
      v3 = ActivationFactory;
      if ( (int)ActivationFactory >= 0 )
      {
        v25 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
        v7 = (void *)Microsoft::WRL::AgileRef::InternalResolve(
                       (Microsoft::WRL::AgileRef *)(this + 46),
                       &_GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                       &v25);
        v3 = v7;
        if ( (int)v7 >= 0 )
        {
          v27 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
          v27 = 0;
          WindowsDeleteString(0);
          newString = 0;
          v8 = (void *)WindowsDuplicateString(this[47], &newString);
          v3 = v8;
          if ( (int)v8 >= 0 )
          {
            v9 = v22;
            v10 = v25;
            v31 = 0;
            HIBYTE(v21) = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v30, L"Uri", 4u, 3u);
            v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, void *, char *))(*(_DWORD *)v9 + 40))(
                            *(_DWORD *)(*(_DWORD *)v9 + 40),
                            v9,
                            v31,
                            v10,
                            (char *)&v21 + 3);
            v3 = v11;
            if ( (int)v11 >= 0 )
            {
              v23 = 0;
              v12 = v26;
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
              v13 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, CHostExperienceManager **))(*(_DWORD *)v12 + 72))(
                              *(_DWORD *)(*(_DWORD *)v12 + 72),
                              v12,
                              newString,
                              &v23);
              v3 = v13;
              if ( (int)v13 >= 0 )
              {
                v14 = v22;
                v15 = v23;
                v33 = 0;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v32,
                  L"CallerPackageFamilyName",
                  0x18u,
                  0x17u);
                v16 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v14 + 40))(
                                *(_DWORD *)(*(_DWORD *)v14 + 40),
                                v14,
                                v33,
                                v15,
                                (char *)&v21 + 3);
                v3 = v16;
                if ( (int)v16 >= 0 )
                  v3 = 0;
                else
                  wil::details::in1diag3::Return_Hr(
                    117,
                    retaddr,
                    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
                    v16,
                    v18,
                    v19,
                    v20);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  116,
                  retaddr,
                  (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
                  v13,
                  v18,
                  v19,
                  v20);
              }
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                108,
                retaddr,
                (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
                v11,
                v18,
                v19,
                v20);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              104,
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
              v8,
              v18,
              v19,
              v20);
          }
          WindowsDeleteString(newString);
          newString = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            97,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
            v7,
            v18,
            v19,
            v20);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          93,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
          ActivationFactory,
          v18,
          v19,
          v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        92,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        v4,
        v18,
        v19,
        v20);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      87,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      v2,
      v18,
      v19,
      v20);
  }
  return v3;
}
