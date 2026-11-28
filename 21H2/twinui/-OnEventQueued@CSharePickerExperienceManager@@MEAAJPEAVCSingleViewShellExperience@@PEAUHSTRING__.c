/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18021FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180036898 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017FF44 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x18020BFE8 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180221484 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022DCA8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        HWND *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  bool v10; // al
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v13; // ebx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  bool v17; // al
  unsigned int v18; // r8d
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v20; // rax
  HSTRING v21; // r8
  bool v22; // al
  unsigned int v23; // r8d
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  int v26; // eax
  HSTRING v27; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // rdx
  HWND v29; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v31; // r9
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v33[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER v34; // [rsp+38h] [rbp-28h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v33[1] = -2LL;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v34,
         (const WCHAR **)off_18048F2F8,
         (unsigned int)a3);
  v10 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) == 0;
  v35 = 0LL;
  if ( v10 )
  {
    v12 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 6));
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  else
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)off_18048F300, v11);
    v17 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v15[1].Reserved.Reserved1,
                          v16) == 0;
    v35 = 0LL;
    if ( v17 )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
    }
    else
    {
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)off_18048F308, v18);
      v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            a3,
                            (HSTRING)v20[1].Reserved.Reserved1,
                            v21) == 0;
      v35 = 0LL;
      if ( v22 )
      {
        v33[0] = (__int64)a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v33);
        WindowsDeleteString(0LL);
        string = 0LL;
        v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)off_18048F310, v23);
        v26 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v33,
                (HSTRING)v24[1].Reserved.Reserved1,
                v25,
                &string);
        v13 = v26;
        v35 = 0LL;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x185,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v33);
          WindowsDeleteString(string);
          string = 0LL;
          return v13;
        }
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             (Microsoft::WRL::Wrappers::Details *)string,
                             0LL,
                             v27) )
        {
          v29 = ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v28);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( !SetWindowTextW(v29, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x189,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v31);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v33);
        WindowsDeleteString(string);
        string = 0LL;
      }
    }
  }
  return 0LL;
}
