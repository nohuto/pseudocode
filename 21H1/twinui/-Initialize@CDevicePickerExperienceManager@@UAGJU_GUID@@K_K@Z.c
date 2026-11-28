/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UAGJU_GUID@@K_K@Z @ 0x10246B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     _WPP_SF_dS@24 @ 0x1024784F (_WPP_SF_dS@24_ea_1024784F.c)
 *     ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973 (-SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

int __stdcall CDevicePickerExperienceManager::Initialize(
        struct EventRegistrationToken *this,
        GUID a2,
        unsigned int a3,
        unsigned __int64 a4)
{
  _DWORD *v4; // eax
  int v5; // esi
  HSTRING v6; // esi
  char v7; // al
  void *v8; // eax
  const unsigned __int16 *v9; // ebx
  int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-100h]
  unsigned __int16 **v13; // [esp+4h] [ebp-FCh]
  int v14; // [esp+8h] [ebp-F8h]
  int v15; // [esp+10h] [ebp-F0h] BYREF
  int v16[3]; // [esp+14h] [ebp-ECh] BYREF
  struct EventRegistrationToken *v17; // [esp+20h] [ebp-E0h]
  HSTRING_HEADER v18; // [esp+24h] [ebp-DCh] BYREF
  int v19; // [esp+38h] [ebp-C8h]
  GUID rguid; // [esp+3Ch] [ebp-C4h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-B4h] BYREF
  HSTRING v22; // [esp+60h] [ebp-A0h]
  HSTRING_HEADER v23; // [esp+64h] [ebp-9Ch] BYREF
  HSTRING v24; // [esp+78h] [ebp-88h]
  _BYTE v25[32]; // [esp+7Ch] [ebp-84h] BYREF
  OLECHAR sz[48]; // [esp+9Ch] [ebp-64h] BYREF
  int v27; // [esp+FCh] [ebp-4h]
  int retaddr; // [esp+104h] [ebp+4h]

  rguid = a2;
  v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v4 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)&byte_1005459F,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  LODWORD(this[8].value) = a4;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)&this[3].value + 1, (CFileExtensionVector *)this);
  v5 = 0;
  if ( !LOBYTE(this[11].value) )
  {
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    v27 = 0;
    v6 = v22;
    v24 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v23,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    LOBYTE(v27) = 1;
    v5 = (int)CSingleViewShellExperience::RuntimeClassInitialize(
                this + 12,
                this != 0 ? (struct IWeakReferenceSource *)&this->value + 1 : 0,
                (struct IServiceProvider *)this[4].value,
                v24,
                v6);
    v27 = -1;
    v24 = 0;
    v22 = 0;
    if ( v5 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          10,
          (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v5);
      }
      v7 = 0;
    }
    LOBYTE(this[11].value) = v7;
LABEL_16:
    if ( v5 < 0 )
      return v5;
    goto LABEL_17;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(
      11,
      (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    goto LABEL_16;
  }
LABEL_17:
  if ( StringFromGUID2(&rguid, sz, 39) )
  {
    memset(v16, 0, sizeof(v16));
    v27 = 2;
    v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)v16,
                   (int)L"%s %s %d",
                   L"Windows.Internal.ShellExperience.DevicePicker",
                   sz,
                   a3);
    v5 = (int)v8;
    if ( (int)v8 >= 0 )
    {
      v9 = (const unsigned __int16 *)v16[0];
      v17 = this + 12;
      v15 = v16[0];
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v18,
              (PCWSTR *)&v15,
              (const unsigned __int16 *)&this[12],
              v12,
              v13);
      LOBYTE(v27) = 3;
      v5 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)&this[12], *(HSTRING *)(v10 + 20));
      LOBYTE(v27) = 2;
      v19 = 0;
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dS(
            0xEu,
            &WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v5,
            (int)v9);
        }
      }
      else
      {
        v5 = CSingleViewShellExperience::Show(v17, 0);
        if ( v5 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_dS(
              0xDu,
              &WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              v5,
              (int)v9);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            12,
            (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v9);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        134,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
        v8,
        (unsigned int)v12,
        (const char *)v13,
        v14);
    }
    v27 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      129,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
      (void *)0x80004005,
      (unsigned int)v12,
      (const char *)v13,
      v14);
  }
  return v5;
}
