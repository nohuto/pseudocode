/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x180206250
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180022CFC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800368D0 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801769EC (WPP_SF_S.c)
 *     WPP_SF_dS @ 0x180207258 (WPP_SF_dS_ea_180207258.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18023077C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18023080C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        struct _GUID *a2,
        ULONG a3,
        __int64 a4)
{
  _DWORD *v8; // rcx
  unsigned int v9; // ebx
  HSTRING v10; // rbx
  int v11; // eax
  char v12; // al
  int v13; // eax
  unsigned int v14; // r8d
  CSingleViewShellExperience *v15; // r14
  const wchar_t *Reserved1; // rsi
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  _QWORD *v19; // rcx
  int v20; // edx
  ULONG v22[2]; // [rsp+28h] [rbp-89h]
  const WCHAR *v23[2]; // [rsp+38h] [rbp-79h] BYREF
  HSTRING_HEADER v24; // [rsp+48h] [rbp-69h] BYREF
  HSTRING v25; // [rsp+60h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-49h] BYREF
  HSTRING v27; // [rsp+80h] [rbp-31h]
  OLECHAR sz[40]; // [rsp+88h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v23[1] = (const WCHAR *)-2LL;
  v8 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v8 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v8,
      (unsigned __int8 *)dword_1804E4314,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  *((_QWORD *)this + 14) = a4;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 7, (__int64)this);
  v9 = 0;
  if ( *((_BYTE *)this + 156) )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_17:
      if ( !StringFromGUID2(a2, sz, 39) )
      {
        v9 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)0x80004005LL);
        return v9;
      }
      memset(&v24, 0, sizeof(v24));
      v22[0] = a3;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v24,
              (__int64)L"%s %s %d",
              L"Windows.Internal.ShellExperience.DevicePicker",
              sz,
              *(_QWORD *)v22);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_36;
      }
      v15 = (CDevicePickerExperienceManager *)((char *)this + 160);
      Reserved1 = (const wchar_t *)v24.Reserved.Reserved1;
      v23[0] = (const WCHAR *)v24.Reserved.Reserved1;
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v23, v14);
      v18 = CSingleViewShellExperience::SetArgs(v15, (HSTRING)v17[1].Reserved.Reserved1);
      v9 = v18;
      v27 = 0LL;
      if ( v18 < 0 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v20 = 14;
      }
      else
      {
        v18 = CSingleViewShellExperience::Show(v15, 0LL);
        v9 = v18;
        if ( v18 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
              Reserved1);
          }
          goto LABEL_36;
        }
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_36:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          return v9;
        }
        v20 = 13;
      }
      WPP_SF_dS(v19[2], v20, (unsigned int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids, v18, (__int64)Reserved1);
      goto LABEL_36;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids);
  }
  else
  {
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    v10 = v27;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v24,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v11 = CSingleViewShellExperience::RuntimeClassInitialize(
            (HSTRING *)this + 20,
            (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            *((struct IServiceProvider **)this + 8),
            v25,
            v10);
    v9 = v11;
    v25 = 0LL;
    v27 = 0LL;
    if ( v11 >= 0 )
    {
      v12 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          v11);
      }
      v12 = 0;
    }
    *((_BYTE *)this + 156) = v12;
  }
  if ( (v9 & 0x80000000) == 0 )
    goto LABEL_17;
  return v9;
}
