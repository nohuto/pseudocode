/*
 * XREFs of ?OnViewUncloaking@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D6AEF (--$As@U-$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProper.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1024B7CD (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QBEJV-$Co.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

void *__thiscall CSharePickerExperienceManager::OnViewUncloaking(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CSharePickerExperienceManager *v2; // ebx
  int v3; // esi
  void *v4; // esi
  void *v5; // eax
  int v6; // edx
  struct IInspectable *v7; // edi
  int v8; // esi
  int (__thiscall *v9)(_DWORD, int, _DWORD, struct IInspectable *, char *); // ebx
  int v10; // eax
  int v11; // esi
  struct IInspectable *v12; // edi
  int (__thiscall *v13)(_DWORD, int, _DWORD, struct IInspectable *, char *); // ebx
  int v14; // eax
  HSTRING v15; // esi
  int v16; // eax
  const unsigned __int16 *v18; // [esp+0h] [ebp-98h]
  HSTRING v19; // [esp+0h] [ebp-98h]
  char *v20; // [esp+4h] [ebp-94h]
  struct Windows::Foundation::Collections::IPropertySet *v21; // [esp+4h] [ebp-94h]
  struct Windows::Foundation::Collections::IPropertySet *v22; // [esp+8h] [ebp-90h]
  int v24; // [esp+14h] [ebp-84h] BYREF
  struct IInspectable *v25; // [esp+18h] [ebp-80h] BYREF
  struct IInspectable *v26; // [esp+1Ch] [ebp-7Ch] BYREF
  HSTRING v27; // [esp+20h] [ebp-78h] BYREF
  char v28; // [esp+27h] [ebp-71h] BYREF
  HSTRING_HEADER v29; // [esp+28h] [ebp-70h] BYREF
  int v30; // [esp+3Ch] [ebp-5Ch]
  HSTRING_HEADER v31; // [esp+40h] [ebp-58h] BYREF
  int v32; // [esp+54h] [ebp-44h]
  HSTRING_HEADER v33; // [esp+58h] [ebp-40h] BYREF
  int v34; // [esp+6Ch] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+70h] [ebp-28h] BYREF
  int v36; // [esp+84h] [ebp-14h]
  int v37; // [esp+94h] [ebp-4h]
  int retaddr; // [esp+9Ch] [ebp+4h]

  v2 = this;
  if ( *((_DWORD *)this + 55) )
    CSingleViewShellExperience::SetWindowBand((_DWORD **)this + 52, 13);
  if ( !*((_BYTE *)v2 + 40) )
  {
    v27 = 0;
    v37 = 0;
    v36 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    LOBYTE(v37) = 1;
    v3 = v36;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
    v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(
                   &v27,
                   v3,
                   (int)v2);
    LOBYTE(v37) = 0;
    v36 = 0;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        342,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v4,
        (unsigned int)v18,
        v20,
        (int)v22);
LABEL_23:
      v37 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
      return v4;
    }
    v24 = 0;
    LOBYTE(v37) = 2;
    v5 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                   (_DWORD ***)&v27,
                   &v24);
    v4 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        345,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v5,
        (unsigned int)v18,
        v20,
        (int)v22);
LABEL_22:
      LOBYTE(v37) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      goto LABEL_23;
    }
    v25 = 0;
    v26 = 0;
    LOBYTE(v37) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    v4 = (void *)Microsoft::WRL::WeakRef::InternalResolve(
                   (Microsoft::WRL::Details::WeakReferenceImpl **)v2 + 92,
                   &_GUID_baf275d3_50bc_41d0_8e9f_ea7c5ce8f7b3,
                   &v25);
    if ( (int)v4 < 0 )
    {
      v6 = 352;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v4,
        (unsigned int)v18,
        v20,
        (int)v22);
      LOBYTE(v37) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
      LOBYTE(v37) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      goto LABEL_22;
    }
    v4 = (void *)Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
                   (Microsoft::WRL::Details::WeakReferenceImpl **)v2 + 93,
                   &v26);
    if ( (int)v4 < 0 )
    {
      v6 = 353;
      goto LABEL_21;
    }
    v7 = v25;
    if ( v25 && v26 )
    {
      v8 = v24;
      v9 = *(int (__thiscall **)(_DWORD, int, _DWORD, struct IInspectable *, char *))(*(_DWORD *)v24 + 40);
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v33,
              (PCWSTR *)off_10024D6C,
              (const unsigned __int16 *)this,
              v18,
              (unsigned __int16 **)v20);
      LOBYTE(v37) = 5;
      v4 = (void *)v9(v9, v8, *(_DWORD *)(v10 + 20), v7, &v28);
      LOBYTE(v37) = 4;
      v34 = 0;
      if ( (int)v4 < 0 )
      {
        v6 = 357;
        goto LABEL_21;
      }
      v11 = v24;
      v12 = v26;
      v13 = *(int (__thiscall **)(_DWORD, int, _DWORD, struct IInspectable *, char *))(*(_DWORD *)v24 + 40);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v31,
              (PCWSTR *)off_10024D68,
              (const unsigned __int16 *)this,
              v18,
              (unsigned __int16 **)v20);
      LOBYTE(v37) = 6;
      v4 = (void *)v13(v13, v11, *(_DWORD *)(v14 + 20), v12, &v28);
      LOBYTE(v37) = 4;
      v32 = 0;
      if ( (int)v4 < 0 )
      {
        v6 = 358;
        goto LABEL_21;
      }
      v2 = this;
    }
    v15 = v27;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v29,
            (PCWSTR *)off_10024D70,
            (const unsigned __int16 *)this,
            v18,
            (unsigned __int16 **)v20);
    LOBYTE(v37) = 7;
    v4 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                   *((ExperienceManagerUtils **)v2 + 53),
                   *((HSTRING *)v2 + 54),
                   *(HSTRING *)(v16 + 20),
                   0,
                   v15,
                   v19,
                   v21,
                   v22);
    LOBYTE(v37) = 4;
    v30 = 0;
    if ( (int)v4 < 0 )
    {
      v6 = 362;
      goto LABEL_21;
    }
    LOBYTE(v37) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
    LOBYTE(v37) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    LOBYTE(v37) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    v37 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  }
  return 0;
}
