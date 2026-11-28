/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804EB504
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804E64B0 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x1800B0188 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800B0DF4 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B827C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800C481C (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800C7DD0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800CA224 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801E7904 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     IsLUAEnabled @ 0x18023BDE8 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803BAFC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1804DF598 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x1804E3F80 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1804E4244 (--1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x1804E47E4 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1804E55E0 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1804E6D3C (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1804E6E88 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804E8150 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x1804E81FC (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804EA108 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804EA1CC (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1804EA44C (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1804EA4D8 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1804EA560 (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EAE88 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1804EB198 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804EBBA4 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1804EBD84 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804EBEB4 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  int v6; // r13d
  struct INewItemAdvisor *Advisor; // r15
  DWORD v8; // eax
  const char *v9; // r9
  wil::details *v10; // rbx
  void *v11; // rdx
  RTL_SRWLOCK *Instance; // rax
  int v13; // ebx
  int NewMenuEntries; // eax
  int v16; // r12d
  __int64 v17; // r8
  BOOL v18; // r15d
  int v19; // r13d
  int i; // r12d
  CNewMenu *v21; // rcx
  HKEY v22; // rbx
  CNewMenu *v23; // rcx
  int CmdID; // eax
  void *v25; // rdx
  signed int v26; // ebx
  unsigned int v27; // edx
  int v28; // [rsp+30h] [rbp-D0h]
  wil::details *v29; // [rsp+38h] [rbp-C8h] BYREF
  int ClientFlags; // [rsp+40h] [rbp-C0h]
  struct INewItemAdvisor *v31; // [rsp+48h] [rbp-B8h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  RTL_SRWLOCK *v34; // [rsp+60h] [rbp-A0h]
  char v35; // [rsp+68h] [rbp-98h]
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  void *v37; // [rsp+C0h] [rbp-40h] BYREF
  void *v38; // [rsp+C8h] [rbp-38h]
  RTL_SRWLOCK v39; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v40[2]; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  MENUINFO v43; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v44[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR NewItem[8]; // [rsp+260h] [rbp+160h] BYREF
  int v46; // [rsp+270h] [rbp+170h]
  WCHAR pszStr1[260]; // [rsp+E28h] [rbp+D28h] BYREF
  WCHAR Buffer[32]; // [rsp+1030h] [rbp+F30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10B8h] [rbp+FB8h]

  v4 = 0;
  if ( !*((_QWORD *)this + 11) )
  {
    v5 = g_pfn_DPA_Create(4);
    *((_QWORD *)this + 11) = v5;
    if ( v5 )
    {
      v4 = 1;
      v6 = 0;
      v28 = 0;
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v44,
        (__int64)"ShellNewContextMenuCreate");
      v44[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)v44);
      DeleteMenu(a2, 0, 0x400u);
      pv = CNewMenu::_GetTypeInfoFromAssoc(this);
      ClientFlags = CNewMenu::_GetClientFlags(this);
      Advisor = CNewMenu::_GetAdvisor(this);
      v31 = Advisor;
      v8 = WaitForSingleObjectEx(*((HANDLE *)this + 19), 0xFFFFFFFF, 0);
      if ( v8 == 258 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          2316LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
      }
      else
      {
        if ( v8 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            2569LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v9);
          __debugbreak();
        }
        wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
          (HANDLE *)this + 20,
          &v29);
        v10 = v29;
        if ( !v29 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2303LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)0x800705B4LL);
        if ( v10 )
        {
          SHRegAllocData(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            L"Classes",
            0x10000020u,
            (void **)this + 14);
          wil::details::ReleaseMutex(v10, v11);
        }
      }
      v39.Ptr = 0LL;
      *(_QWORD *)v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      Instance = (RTL_SRWLOCK *)StateRepoNewMenuCache::GetInstance();
      if ( !Instance )
      {
        v13 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x250,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)0x8007000ELL);
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x911,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v13);
        CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)&v39);
        FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v44);
        return (unsigned int)v13;
      }
      NewMenuEntries = StateRepoNewMenuCache::GetNewMenuEntries(Instance, &v39);
      v13 = NewMenuEntries;
      if ( NewMenuEntries >= 0 )
        v13 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x251,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)NewMenuEntries);
      if ( v13 < 0 )
        goto LABEL_17;
      v34 = &v39;
      v35 = 1;
      v16 = v40[0];
      v29 = *(wil::details **)v40;
      v17 = *((_QWORD *)this + 14);
      if ( v17 || *(_QWORD *)v40 )
      {
        v18 = 1;
        v19 = 0;
        NewMenuExtIterator::NewMenuExtIterator(&v37, (__int64)&v39, v17);
        for ( i = 0; i < 61; ++i )
        {
          if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)&v37) )
            break;
          memset_0(NewItem, 0, 0xDC8uLL);
          hKey = 0LL;
          if ( NewMenuExtIterator::Current((char ***)&v37, (struct NEWOBJECTINFO *)NewItem, &hKey) )
          {
            if ( !v19 )
            {
              v18 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
              v19 = 1;
            }
            v22 = hKey;
            if ( v18 || CNewMenu::_IsExtensionAllowedForNoAccess(v21, pszStr1) )
            {
              if ( v22 )
              {
                _GetNewObjectInfoForKey(v22, (struct NEWOBJECTINFO *)NewItem);
                ++v28;
              }
              if ( !v18
                && (unsigned int)IsLUAEnabled()
                && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((LPCITEMIDLIST *)this, pszStr1) )
              {
                v46 |= 0x40u;
              }
              if ( CNewMenu::_IsSupported(
                     this,
                     (const struct NEWOBJECTINFO *)NewItem,
                     (const unsigned __int16 *)pv,
                     ClientFlags,
                     v31) )
              {
                CmdID = CNewMenu::_GetCmdID(v23, i, NewItem);
                CNewMenu::_InsertNewMenuItem(
                  this,
                  v22,
                  a2,
                  *((_DWORD *)this + 16) + CmdID,
                  (const struct NEWOBJECTINFO *)NewItem);
              }
            }
            RegCloseKey(v22);
          }
          NewMenuExtIterator::Next((__int64 **)&v37);
        }
        if ( v38 )
          CZeroInitNew::operator delete(v38, (const struct std::nothrow_t *)8);
        if ( v37 )
          CZeroInitNew::operator delete(v37, (const struct std::nothrow_t *)0x18);
        v6 = v28;
        v16 = (int)v29;
        Advisor = v31;
      }
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(g_hinst, 0x3065u, Buffer, 32);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 67;
        mi.fState = 3;
        mi.fType = 0;
        mi.wID = *((_DWORD *)this + 16) + 3;
        mi.dwTypeData = Buffer;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      v43.cbSize = 40;
      v43.fMask = 16;
      v43.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v43);
      if ( *((int *)this + 24) > 0 )
      {
        v26 = *((_DWORD *)this + 24);
        if ( v26 < GetMenuItemCount(a2) )
          InsertMenuW(a2, v26, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      LOBYTE(v25) = 1;
      CNewMenu::ConsolidateMenuItems((wil::details **)this, v25);
      CoTaskMemFree(pv);
      if ( Advisor )
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
      FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        (FileExplorerTelemetry::ShellNewContextMenuCreate *)v44,
        v16,
        v6);
      FreeNewMenuEntries(&v39, v27);
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)&v39);
      FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v44);
    }
  }
  return v4;
}
