/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0C25
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z @ 0x102C19D4 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ActivitiesInShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10142488 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ActivitiesInShell@@@details@wil@@QAEX_NW4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SGX$$QA_N@Z @ 0x102B8EE0 (--$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SGX$$QA_N@Z.c)
 *     ??0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z @ 0x102B9208 (--0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x102B9A8B (-Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 *     ?ShouldPowershellReplaceCmd@@YG_NXZ @ 0x102BA1C1 (-ShouldPowershellReplaceCmd@@YG_NXZ.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z @ 0x102BB00E (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AAEXXZ @ 0x102C056B (-_AddSeparator@CLauncherTipContextMenu@@AAEXXZ.c)
 */

int __thiscall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  char *v2; // ecx
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  void *v6; // edi
  void *v7; // edi
  int v8; // ecx
  HMENU PopupMenu; // eax
  struct IShellItem *v10; // eax
  int v11; // esi
  HMENU v12; // eax
  HINSTANCE v13; // ecx
  signed int LastError; // eax
  bool v15; // sf
  signed int v16; // eax
  bool v17; // sf
  size_t v19; // [esp+4h] [ebp-4B0h]
  _BYTE v20[12]; // [esp+Ch] [ebp-4A8h]
  rsize_t v21; // [esp+Ch] [ebp-4A8h]
  const wchar_t *v22; // [esp+14h] [ebp-4A0h]
  unsigned int *v23; // [esp+18h] [ebp-49Ch]
  struct IShellItem *uIDNewItem; // [esp+20h] [ebp-494h] BYREF
  bool uIDNewItem_7; // [esp+27h] [ebp-48Dh] BYREF
  struct IShellItem *v26; // [esp+28h] [ebp-48Ch] BYREF
  void *ppv; // [esp+2Ch] [ebp-488h] BYREF
  void *v28; // [esp+30h] [ebp-484h] BYREF
  IShellItem *psiParent; // [esp+34h] [ebp-480h] BYREF
  unsigned __int16 v30[2]; // [esp+38h] [ebp-47Ch] BYREF
  wchar_t *Format; // [esp+3Ch] [ebp-478h] BYREF
  int v32; // [esp+40h] [ebp-474h]
  int v33; // [esp+44h] [ebp-470h]
  int v34; // [esp+48h] [ebp-46Ch] BYREF
  int v35; // [esp+4Ch] [ebp-468h]
  int v36; // [esp+50h] [ebp-464h]
  int pvData; // [esp+54h] [ebp-460h] BYREF
  int v38; // [esp+58h] [ebp-45Ch] BYREF
  unsigned int v39; // [esp+5Ch] [ebp-458h] BYREF
  _DWORD v40[3]; // [esp+60h] [ebp-454h] BYREF
  int v41; // [esp+6Ch] [ebp-448h] BYREF
  int v42; // [esp+70h] [ebp-444h] BYREF
  int v43; // [esp+74h] [ebp-440h]
  _WORD FileOp[17]; // [esp+7Ah] [ebp-43Ah] BYREF
  wchar_t Destination[260]; // [esp+9Ch] [ebp-418h] BYREF
  wchar_t Buffer[262]; // [esp+2A4h] [ebp-210h] BYREF

  *((_BYTE *)this + 181) = ShouldPowershellReplaceCmd() == 0;
  if ( SHWindowsPolicy(POLID_ShowCommandPromptOnWinX) )
  {
    *((_BYTE *)this + 181) = 1;
  }
  else if ( SHRegGetDWORD(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_100874B4,
              &pvData,
              *(const unsigned __int16 **)&v20[8],
              v23) >= 0 )
  {
    *((_BYTE *)this + 181) = pvData != 0;
  }
  v2 = (char *)this + 182;
  v3 = 0;
  if ( (char *)this + 182 <= (char *)this + 186 )
  {
    do
    {
      *v2++ = 0;
      ++v3;
    }
    while ( v3 != ((char *)this + 186 < (char *)this + 182 ? 0 : 4) );
  }
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = SHGetKnownFolderItem(
         &FOLDERID_LocalAppData,
         KF_FLAG_DEFAULT,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v5 >= 0 )
  {
    v26 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
    v5 = SHCreateItemFromRelativeName(
           (IShellItem *)ppv,
           L"Microsoft\\Windows\\WinX",
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&v26);
    if ( v5 == -2147024894 )
    {
      psiParent = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psiParent);
      v5 = SHGetKnownFolderItem(
             &FOLDERID_UserProfiles,
             KF_FLAG_DEFAULT,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psiParent);
      if ( v5 >= 0 )
      {
        v28 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
        v5 = SHCreateItemFromRelativeName(
               psiParent,
               L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v28);
        if ( v5 >= 0 )
        {
          v6 = v28;
          v34 = 0;
          v35 = 0;
          v36 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v34);
          v35 = -1;
          v36 = -1;
          v5 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v6 + 20))(
                 *(_DWORD *)(*(_DWORD *)v6 + 20),
                 v6,
                 -2147123200,
                 &v34);
          if ( v5 >= 0 )
          {
            *(_DWORD *)&v20[4] = 520;
            memset(Destination, 0, *(size_t *)&v20[4]);
            HIDWORD(v21) = v34;
            LODWORD(v21) = 260;
            if ( _wcscpy_s(Destination, v21, v22) )
            {
              v5 = -2147467259;
            }
            else
            {
              v7 = ppv;
              Format = 0;
              v32 = 0;
              v33 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&Format);
              v32 = -1;
              v33 = -1;
              v5 = (*(int (__thiscall **)(_DWORD, void *, int, wchar_t **))(*(_DWORD *)v7 + 20))(
                     *(_DWORD *)(*(_DWORD *)v7 + 20),
                     v7,
                     -2147123200,
                     &Format);
              if ( v5 >= 0 )
              {
                *(_DWORD *)&v20[4] = 520;
                memset(Buffer, 0, *(size_t *)&v20[4]);
                HIDWORD(v19) = L"%s\\%s";
                LODWORD(v19) = 260;
                if ( _swprintf_s(Buffer, v19, Format, L"Microsoft\\Windows\\WinX") <= 0
                  || (*(_QWORD *)&FileOp[1] = 0x200000000LL,
                      memset(&FileOp[10], 0, 12),
                      *(_DWORD *)&FileOp[5] = Destination,
                      *(_DWORD *)&FileOp[7] = Buffer,
                      FileOp[9] = 2564,
                      SHFileOperationW((LPSHFILEOPSTRUCTW)&FileOp[1])) )
                {
                  v5 = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
                  v5 = SHCreateItemFromRelativeName(
                         (IShellItem *)ppv,
                         L"Microsoft\\Windows\\WinX",
                         0,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)&v26);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&Format);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v34);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psiParent);
    }
    if ( v5 >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v41, v26, 0x20u);
      v5 = v41;
      if ( v41 >= 0 )
      {
        uIDNewItem = 0;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&uIDNewItem);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v41, (struct IShellItem2 **)&uIDNewItem) )
            break;
          if ( *((_DWORD *)this + 23) )
            CLauncherTipContextMenu::_AddSeparator(this, (unsigned int *)this);
          v5 = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, uIDNewItem);
          if ( v5 < 0 )
            break;
          if ( *((_BYTE *)this + 170) )
          {
            v5 = -2147467260;
            break;
          }
          v5 = 0;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&uIDNewItem);
      }
      v8 = v43;
      v43 = 0;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      SafeRelease<IImageList2>(&v42);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::GetImpl'::`2'::impl,
    0,
    v4,
    v4);
  if ( v5 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    *((_DWORD *)this + 43) = PopupMenu;
    if ( PopupMenu )
    {
      v10 = (struct IShellItem *)*((_DWORD *)this + 23);
      v5 = 0;
      uIDNewItem = v10;
      if ( v10 )
      {
        do
        {
          v38 = *(_DWORD *)(*((_DWORD *)this + 22) + 4 * (_DWORD)v10 - 4);
          v11 = v38;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v38);
          *(_DWORD *)&v20[4] = *(_DWORD *)(v11 + 8);
          *(_DWORD *)v20 = uIDNewItem;
          AppendMenuW(
            *((HMENU *)this + 43),
            *(_BYTE *)(v11 + 4) != 0 ? 0x800 : 0,
            *(UINT_PTR *)v20,
            *(LPCWSTR *)&v20[8]);
          if ( uIDNewItem == (struct IShellItem *)2 )
          {
            v12 = CreatePopupMenu();
            *((_DWORD *)this + 44) = v12;
            if ( v12 )
            {
              memset(v40, 0, sizeof(v40));
              v5 = -2147467259;
              if ( Windows::Internal::ResourceString::FindAndSize(
                     0x2AB2u,
                     (HMODULE)&_ImageBase,
                     v13,
                     (const WCHAR **)&v39,
                     v30,
                     *(const unsigned __int16 ***)&v20[8],
                     (unsigned __int16 *)v23) )
              {
                v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v40,
                       (unsigned __int16 *)v39,
                       v30[0]);
              }
              if ( v5 >= 0 )
              {
                *(_DWORD *)&v20[4] = v40[0];
                *(_DWORD *)v20 = *((_DWORD *)this + 44);
                AppendMenuW(*((HMENU *)this + 43), 0x10u, *(UINT_PTR *)v20, *(LPCWSTR *)&v20[8]);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v40);
            }
            else
            {
              LastError = GetLastError();
              v5 = LastError;
              v15 = LastError < 0;
              if ( LastError > 0 )
              {
                v5 = (unsigned __int16)LastError | 0x80070000;
                v15 = 1;
              }
              if ( !v15 )
                v5 = -2147467259;
            }
          }
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          v10 = (struct IShellItem *)((char *)uIDNewItem - 1);
          uIDNewItem = (struct IShellItem *)((char *)uIDNewItem - 1);
        }
        while ( uIDNewItem );
        if ( ShouldPowershellReplaceCmd() )
        {
          uIDNewItem_7 = *((_BYTE *)this + 181) == 0;
          LauncherTipContextMenuTelemetry::LauncherTipContextMenuDefaultConsole<bool>((unsigned __int8 *)&uIDNewItem_7);
        }
      }
    }
    else
    {
      v16 = GetLastError();
      v5 = v16;
      v17 = v16 < 0;
      if ( v16 > 0 )
      {
        v5 = (unsigned __int16)v16 | 0x80070000;
        v17 = 1;
      }
      if ( !v17 )
        v5 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
