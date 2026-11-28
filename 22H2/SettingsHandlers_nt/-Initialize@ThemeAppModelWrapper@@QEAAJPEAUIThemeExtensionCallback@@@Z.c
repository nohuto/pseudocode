/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180219704
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x180133870 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801363B0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18021E4F0 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18021F484 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18021F50C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18021F8BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18021FD1C (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x18021FF8C (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 v6; // rcx
  HRESULT ActivationFactory; // ebx
  __int64 v8; // rdx
  HRESULT v9; // eax
  __int64 v10; // rdx
  HSTRING Reserved1; // rsi
  HSTRING *v12; // rbx
  int CurrentUserSid; // eax
  int v14; // eax
  const struct Common::StateSeparationRedirectionMapping *v15; // rcx
  HRESULT PersistedRegKeyPath; // eax
  __int64 v17; // rdx
  HSTRING v18; // rsi
  HSTRING *v19; // rbx
  void *Block; // [rsp+20h] [rbp-39h] BYREF
  PSID Sid; // [rsp+28h] [rbp-31h] BYREF
  LPOLESTR lpsz[3]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER v24; // [rsp+48h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+27h] BYREF
  GUID pguid; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.AppExtension", 0x2Du, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    JUMPOUT(0x180219B2ELL);
  }
  v5 = string;
  v6 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ActivationFactory = RoGetActivationFactory(v5, &GUID_21374459_f51f_462a_a7c1_53b8c35dd20b, this);
  if ( ActivationFactory < 0 )
  {
    v8 = 83LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return (unsigned int)ActivationFactory;
  }
  pguid = 0LL;
  ActivationFactory = CoCreateGuid(&pguid);
  if ( ActivationFactory < 0 )
  {
    v8 = 87LL;
    goto LABEL_6;
  }
  lpsz[0] = 0LL;
  lpsz[1] = (LPOLESTR)-1LL;
  lpsz[2] = (LPOLESTR)-1LL;
  v9 = StringFromCLSID(&pguid, lpsz);
  ActivationFactory = v9;
  if ( v9 < 0 )
  {
    v10 = 89LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_55;
  }
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&hstringHeader, lpsz[0]);
  Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
  v12 = (HSTRING *)((char *)this + 16);
  if ( !hstringHeader.Reserved.Reserved1 || hstringHeader.Reserved.Reserved1 != *v12 )
  {
    WindowsDeleteString(*v12);
    *v12 = 0LL;
    v9 = WindowsDuplicateString(Reserved1, (HSTRING *)this + 2);
    ActivationFactory = v9;
    if ( v9 < 0 )
    {
      v10 = 90LL;
      goto LABEL_15;
    }
  }
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  ActivationFactory = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    memset(&hstringHeader, 0, 20);
    v14 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&hstringHeader);
    ActivationFactory = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_52;
    }
    Block = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v15, (unsigned __int16 **)&Block);
    ActivationFactory = PersistedRegKeyPath;
    if ( PersistedRegKeyPath >= 0 )
    {
      *(_QWORD *)&v24.Reserved.Reserved2[8] = (char *)this + 64;
      v24.Reserved.Reserved1 = &Common::StringBufferBuilder::`vftable';
      *(_QWORD *)&v24.Reserved.Reserved2[16] = (char *)this + 64;
      PersistedRegKeyPath = Common::StringBuilder::AppendString(
                              (Common::StringBuilder *)&v24,
                              (const unsigned __int16 *)Block);
      ActivationFactory = PersistedRegKeyPath;
      if ( PersistedRegKeyPath >= 0 )
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v24, L"\\");
        ActivationFactory = PersistedRegKeyPath;
        if ( PersistedRegKeyPath >= 0 )
        {
          PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v24, L"AppExtension");
          ActivationFactory = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
          {
            PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v24, L"\\");
            ActivationFactory = PersistedRegKeyPath;
            if ( PersistedRegKeyPath >= 0 )
            {
              PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                      (Common::StringBuilder *)&v24,
                                      L"com.microsoft.windows.deskthemepack");
              ActivationFactory = PersistedRegKeyPath;
              if ( PersistedRegKeyPath >= 0 )
              {
                PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v24, L"\\");
                ActivationFactory = PersistedRegKeyPath;
                if ( PersistedRegKeyPath >= 0 )
                {
                  PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                          (Common::StringBuilder *)&v24,
                                          *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                  ActivationFactory = PersistedRegKeyPath;
                  if ( PersistedRegKeyPath >= 0 )
                  {
                    PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v24, L"\\");
                    ActivationFactory = PersistedRegKeyPath;
                    if ( PersistedRegKeyPath >= 0 )
                    {
                      PersistedRegKeyPath = Common::StringBuilder::AppendString(
                                              (Common::StringBuilder *)&v24,
                                              (const unsigned __int16 *)lpsz[0]);
                      ActivationFactory = PersistedRegKeyPath;
                      if ( PersistedRegKeyPath >= 0 )
                      {
                        PersistedRegKeyPath = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
                        ActivationFactory = PersistedRegKeyPath;
                        if ( PersistedRegKeyPath >= 0 )
                        {
                          v18 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                           &v24,
                                           (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)[1].Reserved.Reserved1;
                          v19 = (HSTRING *)((char *)this + 8);
                          if ( v18 && v18 == *v19
                            || (WindowsDeleteString(*v19),
                                *v19 = 0LL,
                                PersistedRegKeyPath = WindowsDuplicateString(v18, (HSTRING *)this + 1),
                                ActivationFactory = PersistedRegKeyPath,
                                PersistedRegKeyPath >= 0) )
                          {
                            if ( !a2
                              || (PersistedRegKeyPath = ThemeAppModelWrapper::RegisterForNotifications(this),
                                  ActivationFactory = PersistedRegKeyPath,
                                  PersistedRegKeyPath >= 0) )
                            {
                              ActivationFactory = 0;
                              goto LABEL_51;
                            }
                            v17 = 121LL;
                          }
                          else
                          {
                            v17 = 117LL;
                          }
                        }
                        else
                        {
                          v17 = 114LL;
                        }
                      }
                      else
                      {
                        v17 = 111LL;
                      }
                    }
                    else
                    {
                      v17 = 110LL;
                    }
                  }
                  else
                  {
                    v17 = 109LL;
                  }
                }
                else
                {
                  v17 = 108LL;
                }
              }
              else
              {
                v17 = 107LL;
              }
            }
            else
            {
              v17 = 106LL;
            }
          }
          else
          {
            v17 = 105LL;
          }
        }
        else
        {
          v17 = 104LL;
        }
      }
      else
      {
        v17 = 103LL;
      }
    }
    else
    {
      v17 = 100LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_51:
    operator delete(Block);
LABEL_52:
    if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
      operator delete(*(void **)&hstringHeader.Reserved.Reserved2[8]);
    goto LABEL_54;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_54:
  operator delete(Sid);
LABEL_55:
  if ( lpsz[0] )
    CoTaskMemFree(lpsz[0]);
  return (unsigned int)ActivationFactory;
}
