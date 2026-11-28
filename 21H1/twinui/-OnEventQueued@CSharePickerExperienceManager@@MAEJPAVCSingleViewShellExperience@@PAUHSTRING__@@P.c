/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1024CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAPAU4@@Z1@Z @ 0x1024BB78 (--$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ??8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z @ 0x1024C07F (--8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

void *__thiscall CSharePickerExperienceManager::OnEventQueued(
        HWND *this,
        struct CSingleViewShellExperience *a2,
        const unsigned __int16 *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v5; // eax
  char v6; // al
  void *v7; // eax
  void *v8; // esi
  int v10; // eax
  char v11; // al
  HWND LastActivePopup; // eax
  int v13; // eax
  char v14; // al
  int v15; // eax
  void *v16; // eax
  HWND v17; // esi
  const WCHAR *StringRawBuffer; // eax
  const unsigned __int16 *v19; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v20; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v21; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v22; // [esp+0h] [ebp-8Ch]
  Microsoft::WRL::Wrappers::Details *v23; // [esp+0h] [ebp-8Ch]
  ExperienceManagerUtils *v24; // [esp+0h] [ebp-8Ch]
  void *v25; // [esp+0h] [ebp-8Ch]
  unsigned __int16 **v26; // [esp+4h] [ebp-88h]
  char *v27; // [esp+4h] [ebp-88h]
  unsigned __int16 **v28; // [esp+4h] [ebp-88h]
  unsigned __int16 **v29; // [esp+4h] [ebp-88h]
  char *v30; // [esp+4h] [ebp-88h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v31; // [esp+4h] [ebp-88h]
  unsigned int v32; // [esp+4h] [ebp-88h]
  HSTRING v33; // [esp+8h] [ebp-84h]
  const char *v34; // [esp+8h] [ebp-84h]
  struct Windows::Foundation::Collections::IPropertySet *v35; // [esp+10h] [ebp-7Ch] BYREF
  const unsigned __int16 *v36; // [esp+14h] [ebp-78h] BYREF
  HSTRING string; // [esp+18h] [ebp-74h] BYREF
  HSTRING_HEADER v38; // [esp+1Ch] [ebp-70h] BYREF
  int v39; // [esp+30h] [ebp-5Ch]
  HSTRING_HEADER v40; // [esp+34h] [ebp-58h] BYREF
  int v41; // [esp+48h] [ebp-44h]
  HSTRING_HEADER v42; // [esp+4Ch] [ebp-40h] BYREF
  int v43; // [esp+60h] [ebp-2Ch]
  HSTRING_HEADER v44; // [esp+64h] [ebp-28h] BYREF
  int v45; // [esp+78h] [ebp-14h]
  int v46; // [esp+88h] [ebp-4h]
  void *retaddr; // [esp+90h] [ebp+4h]

  v36 = a3;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, (PCWSTR *)off_10024D64, a3, v19, v26);
  v46 = 0;
  v6 = Microsoft::WRL::Wrappers::operator==(&v36, v5);
  v46 = -1;
  v45 = 0;
  if ( v6 )
  {
    v7 = (void *)CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 6));
    v8 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        379,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v7,
        (unsigned int)v20,
        v27,
        (int)v33);
      return v8;
    }
  }
  else
  {
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v42,
            (PCWSTR *)off_10024D60,
            v36,
            v20,
            (unsigned __int16 **)v27);
    v46 = 1;
    v11 = Microsoft::WRL::Wrappers::operator==(&v36, v10);
    v46 = -1;
    v43 = 0;
    if ( v11 )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
    }
    else
    {
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (PCWSTR *)off_10024D5C, v36, v21, v28);
      v46 = 2;
      v14 = Microsoft::WRL::Wrappers::operator==(&v36, v13);
      v46 = -1;
      v41 = 0;
      if ( v14 )
      {
        string = 0;
        v46 = 3;
        v35 = a4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v35);
        LOBYTE(v46) = 4;
        WindowsDeleteString(string);
        string = 0;
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (PCWSTR *)off_10024D58, v36, v22, v29);
        LOBYTE(v46) = 5;
        v16 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v35,
                        *(HSTRING *)(v15 + 20),
                        (int)&string,
                        &string);
        v8 = v16;
        LOBYTE(v46) = 4;
        v39 = 0;
        if ( (int)v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            389,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v16,
            (unsigned int)v23,
            v30,
            (int)v33);
          LOBYTE(v46) = 6;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
          v46 = -1;
          WindowsDeleteString(string);
          string = 0;
          return v8;
        }
        if ( Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v23, (HSTRING)v30, v33) )
        {
          v17 = ExperienceManagerUtils::WindowFromViewWrapper(v24, v31);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
          if ( !SetWindowTextW(v17, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v25,
              v32,
              v34);
        }
        LOBYTE(v46) = 7;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
        v46 = -1;
        WindowsDeleteString(string);
        string = 0;
      }
    }
  }
  return 0;
}
