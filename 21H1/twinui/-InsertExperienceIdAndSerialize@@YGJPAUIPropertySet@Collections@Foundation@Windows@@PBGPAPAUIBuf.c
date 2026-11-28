/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PBGPAPAUIBuffer@Streams@Storage@4@@Z @ 0x1025AD9A
 * Callers:
 *     ?GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAPAUIBuffer@Streams@Storage@4@PAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1025AC4D (-GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 */

void *__userpurge InsertExperienceIdAndSerialize@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        const unsigned __int16 *a4,
        struct Windows::Storage::Streams::IBuffer **a5)
{
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  void *v10; // eax
  void *v11; // esi
  void *v12; // eax
  void *v13; // eax
  const unsigned __int16 *v15; // [esp+0h] [ebp-64h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-64h]
  char *v17; // [esp+4h] [ebp-60h]
  unsigned __int16 **v18; // [esp+4h] [ebp-60h]
  int v19; // [esp+8h] [ebp-5Ch]
  PCWSTR v20; // [esp+10h] [ebp-54h] BYREF
  const unsigned __int16 *v21; // [esp+14h] [ebp-50h] BYREF
  int v22; // [esp+18h] [ebp-4Ch] BYREF
  int v23; // [esp+1Ch] [ebp-48h] BYREF
  HSTRING_HEADER v24; // [esp+20h] [ebp-44h] BYREF
  HSTRING_HEADER v25[2]; // [esp+38h] [ebp-2Ch] BYREF
  int v26; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v20 = a1;
  v22 = a2;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v22);
  v26 = 0;
  if ( a1
    && (v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v25, &v20, v21, v15, (unsigned __int16 **)v17),
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (PCWSTR *)off_10024D9C, v21, v16, v18),
        LOBYTE(v26) = 2,
        v10 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v22,
                        *(HSTRING *)(v8 + 20),
                        v9,
                        *(_DWORD *)(v7 + 20)),
        v11 = v10,
        LOBYTE(v26) = 0,
        (int)v10 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      72,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v10,
      (unsigned int)v15,
      v17,
      v19);
  }
  else
  {
    v23 = 0;
    LOBYTE(v26) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v12 = (void *)RoCreatePropertySetSerializer(&v23);
    v11 = v12;
    if ( (int)v12 >= 0 )
    {
      v21 = 0;
      LOBYTE(v26) = 4;
      v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct Windows::Foundation::Collections::IPropertySet *))(*(_DWORD *)v23 + 24))(
                      *(_DWORD *)(*(_DWORD *)v23 + 24),
                      v23,
                      a2,
                      a3);
      v11 = v13;
      if ( (int)v13 < 0 )
        wil::details::in1diag3::Return_Hr(
          79,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          v13,
          (unsigned int)v15,
          v17,
          v19);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        76,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v12,
        (unsigned int)v15,
        v17,
        v19);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v11;
}
