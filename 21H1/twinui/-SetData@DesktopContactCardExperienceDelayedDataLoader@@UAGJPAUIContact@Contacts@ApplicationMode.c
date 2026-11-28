/*
 * XREFs of ?SetData@DesktopContactCardExperienceDelayedDataLoader@@UAGJPAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x10217B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1021731D (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

void *__stdcall DesktopContactCardExperienceDelayedDataLoader::SetData(
        DesktopContactCardExperienceDelayedDataLoader *this,
        struct IContact *a2)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // edi
  void *v5; // eax
  int v6; // edi
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+28h] [ebp-40h]
  const char *v12; // [esp+2Ch] [ebp-3Ch]
  int v13; // [esp+30h] [ebp-38h]
  CHostExperienceManager *StackCookie; // [esp+34h] [ebp-34h] BYREF
  int StackCookie_4; // [esp+38h] [ebp-30h] BYREF
  LPVOID ppv; // [esp+3Ch] [ebp-2Ch] BYREF
  int v17; // [esp+40h] [ebp-28h] BYREF
  struct IContact *v18; // [esp+44h] [ebp-24h]
  DesktopContactCardExperienceDelayedDataLoader *v19; // [esp+48h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-1Ch] BYREF
  int v21; // [esp+60h] [ebp-8h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v19 = this;
  v18 = a2;
  v17 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = ppv;
    StackCookie_4 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
                   *(_DWORD *)(*(_DWORD *)v4 + 12),
                   v4,
                   &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                   &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                   &StackCookie_4);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = StackCookie_4;
      StackCookie = 0;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&StackCookie);
      v21 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.QuickConnect",
        0x2Eu,
        0x2Du);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager **))(*(_DWORD *)v6 + 24))(
                     *(_DWORD *)(*(_DWORD *)v6 + 24),
                     v6,
                     v21,
                     &StackCookie);
      v3 = v7;
      if ( (int)v7 >= 0 )
      {
        v8 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
                       &StackCookie,
                       &v17);
        v3 = v8;
        if ( (int)v8 >= 0 )
        {
          v9 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, struct IContact *))(*(_DWORD *)v17 + 28))(
                         *(_DWORD *)(*(_DWORD *)v17 + 28),
                         v17,
                         *((_DWORD *)v19 + 8),
                         *((_DWORD *)v19 + 9),
                         *((_DWORD *)v19 + 10),
                         *((_DWORD *)v19 + 11),
                         v18);
          v3 = v9;
          if ( (int)v9 >= 0 )
            v3 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              114,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
              v9,
              v11,
              v12,
              v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            110,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
            v8,
            v11,
            v12,
            v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          108,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
          v7,
          v11,
          v12,
          v13);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&StackCookie);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        102,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        v5,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      99,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      v2,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v3;
}
