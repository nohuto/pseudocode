/*
 * XREFs of ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10258CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAPAU4@@Z1@Z @ 0x1024BB78 (--$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ??8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z @ 0x1024C07F (--8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z @ 0x10258674 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QAEJXZ @ 0x102588F2 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QAEJXZ.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnEventQueued(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int ViewWindow; // ebx
  int v6; // eax
  char v7; // al
  int v8; // eax
  const WCHAR *StringRawBuffer; // eax
  int v10; // eax
  char v11; // al
  int v12; // edi
  const unsigned __int16 *v14; // [esp+0h] [ebp-4Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-4Ch]
  Microsoft::WRL::Wrappers::Details *v16; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-48h]
  unsigned __int16 **v18; // [esp+4h] [ebp-48h]
  HSTRING v19; // [esp+4h] [ebp-48h]
  HSTRING v20; // [esp+8h] [ebp-44h]
  HWND hWnd; // [esp+14h] [ebp-38h] BYREF
  const unsigned __int16 *v22; // [esp+18h] [ebp-34h]
  struct Windows::Foundation::Collections::IPropertySet *v23; // [esp+1Ch] [ebp-30h] BYREF
  HSTRING string; // [esp+20h] [ebp-2Ch] BYREF
  HSTRING_HEADER v25; // [esp+24h] [ebp-28h] BYREF
  int v26; // [esp+38h] [ebp-14h]
  int v27; // [esp+48h] [ebp-4h]

  ViewWindow = 0;
  v22 = (const unsigned __int16 *)a2;
  v23 = (struct Windows::Foundation::Collections::IPropertySet *)a3;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v25,
         (PCWSTR *)off_10024D94,
         (const unsigned __int16 *)a2,
         v14,
         v17);
  v27 = 0;
  v7 = Microsoft::WRL::Wrappers::operator==(&v23, v6);
  v27 = -1;
  v26 = 0;
  if ( v7 )
  {
    v23 = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v23);
    v27 = 2;
    string = 0;
    WindowsDeleteString(0);
    string = 0;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (PCWSTR *)off_10024D90, v22, v15, v18);
    LOBYTE(v27) = 3;
    ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
                   *(HSTRING *)(v8 + 20),
                   (int)&string,
                   &string);
    LOBYTE(v27) = 2;
    v26 = 0;
    if ( ViewWindow >= 0 )
    {
      if ( Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v16, v19, v20) )
      {
        ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                       (CBaseTrayFlyoutExperienceManager *)((char *)this - 24),
                       &hWnd);
        if ( ViewWindow >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
          SetWindowTextW(hWnd, StringRawBuffer);
        }
      }
    }
    LOBYTE(v27) = 1;
    WindowsDeleteString(string);
    string = 0;
    v27 = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    v27 = -1;
  }
  else
  {
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (PCWSTR *)off_10024D98, v22, v15, v18);
    v27 = 5;
    v11 = Microsoft::WRL::Wrappers::operator==(&v23, v10);
    v27 = -1;
    v26 = 0;
    if ( v11 )
      CBaseTrayFlyoutExperienceManager::HideFlyout((CBaseTrayFlyoutExperienceManager *)((char *)this - 24));
  }
  v12 = *((_DWORD *)this + 63);
  if ( v12 )
    (*(void (__thiscall **)(int, const unsigned __int16 *, HSTRING, struct Windows::Foundation::Collections::IPropertySet *))(*(_DWORD *)v12 + 44))(
      v12,
      v22,
      a3,
      a4);
  return ViewWindow;
}
