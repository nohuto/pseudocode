/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UAGJIIJPAJ@Z @ 0x69C77870 (-HandleMenuMsg2@CNewMenu@@UAGJIIJPAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AAA6 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D423 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A5244B (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param_ea_69A5244B.c)
 *     _IsLUAEnabled@0 @ 0x69A659FD (_IsLUAEnabled@0.c)
 *     ?Next@CMultiSzIteratorW@@QAEXXZ @ 0x69B3043B (-Next@CMultiSzIteratorW@@QAEXXZ.c)
 *     ?FreeNewMenuEntries@@YGXAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C71A66 (-FreeNewMenuEntries@@YGXAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardC.c)
 *     _StateRepoNewMenuCache_GetNewMenuEntries@4 @ 0x69C727E7 (_StateRepoNewMenuCache_GetNewMenuEntries@4.c)
 *     ??0NewMenuExtIterator@@QAE@PAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@PBG@Z @ 0x69C75D73 (--0NewMenuExtIterator@@QAE@PAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z @ 0x69C76379 (-ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z.c)
 *     ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A (-Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0 (-GetCurrentSource@NewMenuExtIterator@@AAE-AW4NewMenuExtSource@@XZ.c)
 *     ?IsDone@NewMenuExtIterator@@QAE_NXZ @ 0x69C77F5A (-IsDone@NewMenuExtIterator@@QAE_NXZ.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXXZ @ 0x69C7901C (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z @ 0x69C79099 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z @ 0x69C7A811 (-_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AAEHPBG@Z @ 0x69C7A89C (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AAEHPBG@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ @ 0x69C7AA63 (-_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AAEHXZ @ 0x69C7AAD3 (-_GetClientFlags@CNewMenu@@AAEHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AAEIHPBUNEWOBJECTINFO@@@Z @ 0x69C7AB42 (-_GetCmdID@CNewMenu@@AAEIHPBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B1E2 (-_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AAEPAGXZ @ 0x69C7B422 (-_GetTypeInfoFromAssoc@CNewMenu@@AAEPAGXZ.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z @ 0x69C7BD1A (-_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AAEHPBG@Z @ 0x69C7BE77 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AAEHPBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AAEHPBUNEWOBJECTINFO@@PBGHPAUINewItemAdvisor@@@Z @ 0x69C7BF34 (-_IsSupported@CNewMenu@@AAEHPBUNEWOBJECTINFO@@PBGHPAUINewItemAdvisor@@@Z.c)
 *     ?reset@?$unique_ptr@VCCoSimpleArrayIterator@@U?$default_delete@VCCoSimpleArrayIterator@@@wistd@@@wistd@@QAEXPAVCCoSimpleArrayIterator@@@Z @ 0x69C7C5D4 (-reset@-$unique_ptr@VCCoSimpleArrayIterator@@U-$default_delete@VCCoSimpleArrayIterator@@@wistd@@.c)
 *     ?reset@?$unique_ptr@VCMultiSzIteratorW@@U?$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QAEXPAVCMultiSzIteratorW@@@Z @ 0x69C7C5F2 (-reset@-$unique_ptr@VCMultiSzIteratorW@@U-$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QA.c)
 */

int __thiscall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  int v3; // esi
  HDPA v4; // eax
  int v5; // ecx
  struct INewItemAdvisor *Advisor; // eax
  DWORD v7; // eax
  int v8; // ecx
  HBITMAP v9; // esi
  void *NewMenuEntries; // eax
  bool v11; // zf
  BOOL v12; // esi
  CNewMenu *v13; // ecx
  HRESULT HaveAccessToFolder; // eax
  CNewMenu *v15; // ecx
  unsigned int CmdID; // eax
  char CurrentSource; // al
  int v18; // eax
  struct FileExplorerLogging *v19; // eax
  void *v21; // [esp-Ch] [ebp-F7Ch]
  int v22; // [esp-Ch] [ebp-F7Ch]
  int v23; // [esp-8h] [ebp-F78h]
  size_t v24; // [esp-4h] [ebp-F74h]
  int v25; // [esp-4h] [ebp-F74h]
  int v26; // [esp-4h] [ebp-F74h]
  char *v27; // [esp+4h] [ebp-F6Ch]
  const char *v28; // [esp+8h] [ebp-F68h]
  struct INewItemAdvisor *v29; // [esp+18h] [ebp-F58h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-F54h]
  UINT uPosition; // [esp+20h] [ebp-F50h]
  unsigned int v32; // [esp+24h] [ebp-F4Ch] BYREF
  unsigned int v33; // [esp+28h] [ebp-F48h]
  BOOL fByPosition; // [esp+2Ch] [ebp-F44h]
  HKEY hKey; // [esp+30h] [ebp-F40h] BYREF
  int v36; // [esp+34h] [ebp-F3Ch] BYREF
  HMENU hMenu; // [esp+38h] [ebp-F38h]
  MENUITEMINFOW mi; // [esp+3Ch] [ebp-F34h] BYREF
  int v39; // [esp+78h] [ebp-EF8h]
  WCHAR pszStr1[256]; // [esp+C30h] [ebp-340h] BYREF
  void **v41; // [esp+E30h] [ebp-140h] BYREF
  char v42[12]; // [esp+E34h] [ebp-13Ch] BYREF
  int v43; // [esp+E40h] [ebp-130h]
  int v44; // [esp+E4Ch] [ebp-124h]
  GUID v45; // [esp+E54h] [ebp-11Ch] BYREF
  _BYTE v46[104]; // [esp+E74h] [ebp-FCh] BYREF
  volatile signed __int32 *v47[3]; // [esp+EDCh] [ebp-94h] BYREF
  char *v48; // [esp+EE8h] [ebp-88h] BYREF
  MENUINFO v49; // [esp+EECh] [ebp-84h] BYREF
  unsigned int v50; // [esp+F0Ch] [ebp-64h]
  int v51; // [esp+F10h] [ebp-60h]
  int v52; // [esp+F14h] [ebp-5Ch]
  unsigned __int16 **v53[2]; // [esp+F18h] [ebp-58h] BYREF
  WCHAR Buffer[38]; // [esp+F20h] [ebp-50h] BYREF
  int v55; // [esp+F6Ch] [ebp-4h]
  int retaddr; // [esp+F74h] [ebp+4h]

  v3 = 0;
  hMenu = a2;
  if ( !*((_DWORD *)this + 13) )
  {
    v4 = DPA_Create(4);
    *((_DWORD *)this + 13) = v4;
    if ( v4 )
    {
      v33 = 0;
      fByPosition = 1;
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v41,
        (int)"ShellNewContextMenuCreate",
        v5);
      v41 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)&v41);
      v55 = 0;
      DeleteMenu(hMenu, 0, 0x400u);
      pv = CNewMenu::_GetTypeInfoFromAssoc(this);
      uPosition = CNewMenu::_GetClientFlags((IUnknown **)this);
      Advisor = CNewMenu::_GetAdvisor(this);
      v21 = (void *)*((_DWORD *)this + 22);
      v29 = Advisor;
      v7 = WaitForSingleObjectEx(v21, 0xFFFFFFFF, 0);
      if ( v7 == 258 )
      {
        wil::details::in1diag3::Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          (void *)0x800705B4,
          HIDWORD(v24),
          v27,
          (int)v28);
      }
      else
      {
        if ( v7 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            (void *)HIDWORD(v24),
            (unsigned int)v27,
            v28);
          __debugbreak();
        }
        wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
          (HANDLE *)this + 23,
          &v36,
          v22,
          v23,
          v25);
        LOBYTE(v55) = 1;
        v8 = retaddr;
        if ( !v36 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
            (void *)0x800705B4,
            HIDWORD(v24),
            v27,
            (int)v28);
        v9 = (HBITMAP)v36;
        if ( v36 )
          SHRegAllocData(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            HKEY_CURRENT_USER,
            L"Classes",
            0x10000020u,
            (unsigned __int16 *)this + 32,
            v8,
            (void **)HIDWORD(v24),
            (unsigned int *)v27);
        LOBYTE(v55) = 0;
        if ( v9 )
        {
          mi.hbmpItem = v9;
          v32 = (unsigned int)wil::details::ReleaseMutex;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &mi.hbmpItem);
        }
      }
      HIDWORD(v49.dwMenuData) = 0;
      v50 = 0;
      v51 = 0;
      v52 = 0;
      NewMenuEntries = (void *)StateRepoNewMenuCache_GetNewMenuEntries((char *)&v49.dwMenuData + 4);
      v3 = (int)NewMenuEntries;
      if ( (int)NewMenuEntries >= 0 )
      {
        LOBYTE(v55) = 4;
        v11 = *((_DWORD *)this + 16) == 0;
        v32 = v50;
        if ( !v11 || v50 )
        {
          v26 = *((_DWORD *)this + 16);
          mi.hbmpItem = 0;
          v12 = 1;
          NewMenuExtIterator::NewMenuExtIterator(v53, (int)&v49.dwMenuData + 4, v26);
          LOBYTE(v55) = 5;
          v36 = 0;
          do
          {
            if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)v53) )
              break;
            LODWORD(v24) = 3520;
            memset(&mi.hbmpItem + 1, 0, v24);
            hKey = 0;
            if ( NewMenuExtIterator::Current(v53, (struct NEWOBJECTINFO *)(&mi.hbmpItem + 1), &hKey) )
            {
              if ( !mi.hbmpItem )
              {
                HaveAccessToFolder = CNewMenu::_DoesUserHaveAccessToFolder(
                                       (const ITEMIDLIST **)this,
                                       (unsigned __int16 *)0x40000000);
                mi.hbmpItem = (HBITMAP)1;
                v12 = HaveAccessToFolder == 0;
              }
              if ( v12 || CNewMenu::_IsExtensionAllowedForNoAccess(v13, pszStr1) )
              {
                if ( hKey )
                {
                  _GetNewObjectInfoForKey(hKey, (int)(&mi.hbmpItem + 1));
                  ++v33;
                }
                if ( !v12
                  && IsLUAEnabled()
                  && !CNewMenu::_DoesUserHaveAccessToFolderForExtension((const ITEMIDLIST **)this, pszStr1) )
                {
                  v39 |= 0x40u;
                }
                if ( CNewMenu::_IsSupported(
                       this,
                       (const struct NEWOBJECTINFO *)(&mi.hbmpItem + 1),
                       (LPCWSTR)pv,
                       uPosition,
                       v29) )
                {
                  CmdID = CNewMenu::_GetCmdID(v15, v36, (const WCHAR *)&mi.hbmpItem + 2);
                  CNewMenu::_InsertNewMenuItem(
                    this,
                    hKey,
                    hMenu,
                    *((_DWORD *)this + 9) + CmdID,
                    (const struct NEWOBJECTINFO *)(&mi.hbmpItem + 1));
                }
              }
              RegCloseKey(hKey);
            }
            ++v36;
            CurrentSource = NewMenuExtIterator::GetCurrentSource((LPCWCH **)v53);
            if ( (CurrentSource & 2) != 0 )
            {
              ++v53[0][1];
              if ( (CurrentSource & 1) == 0 )
                continue;
            }
            CMultiSzIteratorW::Next((CMultiSzIteratorW *)v53[1]);
          }
          while ( v36 < 61 );
          LOBYTE(v55) = 4;
          wistd::unique_ptr<CMultiSzIteratorW,wistd::default_delete<CMultiSzIteratorW>>::reset(0);
          wistd::unique_ptr<CCoSimpleArrayIterator,wistd::default_delete<CCoSimpleArrayIterator>>::reset(0);
        }
        if ( GetMenuItemCount(hMenu) )
        {
          v3 = fByPosition;
        }
        else
        {
          LoadStringW(g_hinst, 0x3065u, Buffer, 32);
          v3 = fByPosition;
          memset(&mi.hSubMenu, 0, 16);
          mi.dwTypeData = 0;
          mi.cch = 0;
          mi.fType = 0;
          v18 = *((_DWORD *)this + 9);
          mi.cbSize = 48;
          mi.wID = v18 + 3;
          HIDWORD(mi.dwItemData) = Buffer;
          mi.fMask = 67;
          mi.fState = 3;
          InsertMenuItemW(hMenu, 0xFFFFFFFF, fByPosition, &mi);
        }
        v49.cbSize = 28;
        v49.fMask = 16;
        v49.dwStyle = 0x4000000;
        SetMenuInfo(hMenu, &v49);
        if ( *((int *)this + 14) > 0 )
        {
          uPosition = *((_DWORD *)this + 14);
          if ( (int)uPosition < GetMenuItemCount(hMenu) )
            InsertMenuW(hMenu, uPosition, 0xC00u, 0xFFFFFFFFuLL, (LPCWSTR)HIDWORD(v24));
        }
        CNewMenu::ConsolidateMenuItems((HANDLE *)this, v3);
        CoTaskMemFree(pv);
        SafeRelease<IBrowserProgressSessionProvider>((int *)&v29);
        FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
          (FileExplorerTelemetry::ShellNewContextMenuCreate *)&v41,
          v32,
          v33);
        LOBYTE(v55) = 2;
        FreeNewMenuEntries((_DWORD *)&v49.dwMenuData + 1);
        LOBYTE(v55) = 6;
        CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v49.dwMenuData + 4);
        v41 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v41);
        wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v48);
        wil::details::shared_buffer::reset(v47);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v46);
        v11 = v44 == v3;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          NewMenuEntries,
          HIDWORD(v24),
          v27,
          (int)v28);
        LOBYTE(v55) = 3;
        CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v49.dwMenuData + 4);
        v41 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v41);
        wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v48);
        wil::details::shared_buffer::reset(v47);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v46);
        v11 = v44 == fByPosition;
      }
      if ( v11 )
      {
        v44 = 2;
        v19 = FileExplorerLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v19 + 1), &v45);
      }
      v44 = 3;
      if ( v43 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v42);
    }
  }
  return v3;
}
