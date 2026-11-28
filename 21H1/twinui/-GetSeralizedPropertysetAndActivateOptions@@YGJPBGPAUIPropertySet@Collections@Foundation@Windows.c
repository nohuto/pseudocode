/*
 * XREFs of ?GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAPAUIBuffer@Streams@Storage@4@PAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1025AC4D
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___ @ 0x1013C56C (ActivateExperienceWithPropertySetCore__lambda_14df9187c5862258cbcd4dbc0084eca8___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A8E3 (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?InsertExperienceIdAndSerialize@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PBGPAPAUIBuffer@Streams@Storage@4@@Z @ 0x1025AD9A (-InsertExperienceIdAndSerialize@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PBGPAPAUIBuf.c)
 */

void *__fastcall GetSeralizedPropertysetAndActivateOptions(int a1, int a2, char a3, unsigned __int16 *a4, _DWORD *a5)
{
  int v6; // eax
  int v7; // ecx
  void *v8; // eax
  void *v9; // esi
  void *inserted; // eax
  int v11; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-54h]
  unsigned int v15; // [esp+0h] [ebp-54h]
  unsigned __int16 **v16; // [esp+4h] [ebp-50h]
  struct Windows::Storage::Streams::IBuffer **v17; // [esp+4h] [ebp-50h]
  const char *v18; // [esp+4h] [ebp-50h]
  int v19; // [esp+8h] [ebp-4Ch]
  unsigned int v20; // [esp+10h] [ebp-44h]
  int v21; // [esp+20h] [ebp-34h] BYREF
  int v22; // [esp+24h] [ebp-30h] BYREF
  int v23; // [esp+28h] [ebp-2Ch] BYREF
  HSTRING_HEADER v24; // [esp+2Ch] [ebp-28h] BYREF
  int v25; // [esp+40h] [ebp-14h]
  int v26; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v21 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v21);
  v26 = 0;
  v22 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v22);
  LOBYTE(v26) = 1;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (PCWSTR *)&off_10024DA0, a4, v13, v16);
  LOBYTE(v7) = a3;
  LOBYTE(v26) = 2;
  v20 = v7 & 0xFFFFFF01;
  v8 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                 (Windows::Internal::ShellHelpers::PropertySetHelper *)&v22,
                 *(HSTRING *)(v6 + 20),
                 v20,
                 v20);
  v9 = v8;
  LOBYTE(v26) = 1;
  v25 = 0;
  if ( (int)v8 >= 0 )
  {
    v23 = 0;
    LOBYTE(v26) = 4;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
    inserted = (void *)InsertExperienceIdAndSerialize(
                         (struct Windows::Foundation::Collections::IPropertySet *)&v23,
                         v14,
                         v17);
    v9 = inserted;
    if ( (int)inserted >= 0 )
    {
      v11 = 16777222;
      *a5 = 16777222;
      if ( (a3 & 4) != 0 )
      {
        v11 = 150994950;
        *a5 = 150994950;
      }
      if ( (a3 & 0x10) != 0 )
      {
        v11 |= (unsigned int)&_ImageBase;
        *a5 = v11;
      }
      if ( (a3 & 0x20) != 0 || !(_BYTE)v20 )
      {
        v11 |= 0x40000000u;
        *a5 = v11;
      }
      if ( (a3 & 0x40) != 0 )
      {
        v11 |= 0x400000u;
        *a5 = v11;
      }
      if ( (a3 & 8) != 0 )
        *a5 = v11 & 0xFFFFFFFB;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v23);
      v9 = 0;
      *(_DWORD *)a4 = v23;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        104,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        inserted,
        v15,
        v18,
        v19);
    }
    LOBYTE(v26) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      101,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v8,
      (unsigned int)v14,
      (const char *)v17,
      v19);
  }
  LOBYTE(v26) = 7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v26 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v9;
}
