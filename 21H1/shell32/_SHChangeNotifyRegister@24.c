/*
 * XREFs of _SHChangeNotifyRegister@24 @ 0x69944B50
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AAEXXZ @ 0x698B1DB3 (-_EnsureNotifications@CShellFolderSet@@AAEXXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9 (-_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z @ 0x69A31F5F (-_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ @ 0x69AB185F (-_EnsureNavigationWindow@CExplorerBrowser@@AAEJXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z @ 0x69AF56F6 (-_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AAEJXZ @ 0x69BA34D4 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AAEJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB03FE (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69BFF6EA (-_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C43025 (-_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z @ 0x69CF8944 (-_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69944A3A (-_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AAEJXZ @ 0x69944DF4 (-_Validate@CChangeRouterProxy@@AAEJXZ.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01 (-_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z.c)
 *     ??0CChangeRouterProxy@@AAE@XZ @ 0x69946F30 (--0CChangeRouterProxy@@AAE@XZ.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ??1CChangeRouterProxy@@AAE@XZ @ 0x6996B037 (--1CChangeRouterProxy@@AAE@XZ.c)
 *     ??_GCChangeRegistration@@QAEPAXI@Z @ 0x699709A0 (--_GCChangeRegistration@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?RegisterRogue@CChangeRouterProxy@@SGKPAUHWND__@@IHJHPBU_SHChangeNotifyEntry@@@Z @ 0x69AB40AA (-RegisterRogue@CChangeRouterProxy@@SGKPAUHWND__@@IHJHPBU_SHChangeNotifyEntry@@@Z.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  int v6; // ecx
  unsigned int v7; // ebx
  unsigned int v8; // edi
  DWORD WindowThreadProcessId; // esi
  CChangeRouterProxy *v10; // ebx
  DWORD *v11; // eax
  volatile signed __int32 *Value; // eax
  CChangeRouterProxy *v13; // esi
  CChangeRouterProxy *v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // esi
  CChangeRegistration *v18; // eax
  CChangeRegistration *v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  char v22; // bl
  HWND v24; // [esp-10h] [ebp-68h]
  LPARAM v25; // [esp-8h] [ebp-60h]
  unsigned int v26; // [esp-4h] [ebp-5Ch]
  void (__cdecl *v27)(HWND, UINT, ULONG_PTR, LRESULT); // [esp+0h] [ebp-58h]
  ULONG_PTR v28; // [esp+4h] [ebp-54h]
  BOOL fRecursive; // [esp+10h] [ebp-48h]
  struct _ITEMIDLIST_ABSOLUTE *pidl; // [esp+14h] [ebp-44h]
  unsigned int v31; // [esp+18h] [ebp-40h]
  int v32; // [esp+1Ch] [ebp-3Ch]
  HWND v33; // [esp+28h] [ebp-30h]
  unsigned int v34; // [esp+2Ch] [ebp-2Ch]
  int v35; // [esp+30h] [ebp-28h]
  int i; // [esp+30h] [ebp-28h]
  _DWORD pitem[3]; // [esp+38h] [ebp-20h] BYREF
  unsigned int v38; // [esp+44h] [ebp-14h]
  BOOL v39; // [esp+48h] [ebp-10h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_Register_Client_Start,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pitem);
  v7 = fSources;
  v8 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
  {
    v7 = fSources & 0xFFFFEFFF;
    fSources &= ~0x1000u;
  }
  ChangeWindowMessageFilterEx(hwnd, wMsg, 1u, 0);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    v10 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy() != -1 )
    {
      v11 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
      Value = (volatile signed __int32 *)TlsGetValue(*v11);
      v13 = (CChangeRouterProxy *)Value;
      if ( Value )
      {
        _InterlockedIncrement(Value);
        goto LABEL_14;
      }
      v14 = (CChangeRouterProxy *)operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
      if ( v14 )
        v13 = CChangeRouterProxy::CChangeRouterProxy(v14);
      else
        v13 = 0;
      if ( v13 )
      {
LABEL_14:
        v15 = CChangeRouterProxy::_Validate(v13);
        v35 = v15;
        if ( v15 >= 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v13);
          v10 = v13;
        }
        if ( !_InterlockedDecrement((volatile signed __int32 *)v13) )
        {
          CChangeRouterProxy::~CChangeRouterProxy(v13);
          operator delete(v13, (const struct std::nothrow_t *)0x20);
          v15 = v35;
        }
        if ( v15 >= 0 )
        {
          v16 = 0;
          v17 = 0;
          v34 = 0;
          for ( i = 0; v17 < cEntries; i = ++v17 )
          {
            pitem[1] = hwnd;
            pitem[0] = 0;
            pitem[2] = wMsg;
            v38 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
            v39 = (fSources & 0x8000) == 0;
            if ( g_pfn_DSA_InsertItem(*((HDSA *)v10 + 2), 0x7FFFFFFF, pitem) != -1 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v10);
              ++*((_DWORD *)v10 + 1);
              pidl = (struct _ITEMIDLIST_ABSOLUTE *)pshcne[v17].pidl;
              fRecursive = pshcne[v17].fRecursive;
              v31 = v38;
              v32 = *((_DWORD *)v10 + 3);
              v33 = (HWND)*((_DWORD *)v10 + 5);
              v18 = (CChangeRegistration *)operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
              v19 = v18;
              v20 = v26;
              if ( v18 )
              {
                *((_DWORD *)v18 + 1) = v32;
                *(_DWORD *)v18 = 0;
                *((_DWORD *)v18 + 2) = v31;
              }
              else
              {
                v19 = 0;
              }
              if ( v19 )
              {
                if ( !CChangeRegistration::_Init(v19, (int)v19, v33, 0, fSources, fEvents, fRecursive, pidl) )
                {
                  CChangeRegistration::`scalar deleting destructor'(v19, v20);
                  v19 = 0;
                }
                if ( v19 )
                {
                  HIDWORD(v25) = v19;
                  LODWORD(v25) = CChangeRouterProxy::s_MessageCallback;
                  if ( SendMessageCallbackW(*((HWND *)v10 + 4), 0x401u, *(_QWORD *)v19, v25, v27, v28) )
                  {
                    v16 = v38;
                    v17 = i;
                    v34 = v38;
                    continue;
                  }
                  CChangeRegistration::`scalar deleting destructor'(v19, v21);
                }
              }
              CChangeRouterProxy::_DeregisterCallback(v10, v38, v20);
              v17 = i;
            }
            v16 = v34;
          }
          v8 = v16;
          if ( !_InterlockedDecrement((volatile signed __int32 *)v10) && v10 )
          {
            CChangeRouterProxy::~CChangeRouterProxy(v10);
            operator delete(v10, (const struct std::nothrow_t *)0x20);
          }
        }
      }
    }
    v22 = (char)hwnd;
    goto LABEL_37;
  }
  v24 = (HWND)v7;
  v22 = (char)hwnd;
  v8 = CChangeRouterProxy::RegisterRogue(
         v24,
         fEvents,
         cEntries,
         (int)pshcne,
         (int)v27,
         (const struct _SHChangeNotifyEntry *)v28);
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(v8, v22);
  return v8;
}
