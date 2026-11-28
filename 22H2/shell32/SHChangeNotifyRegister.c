/*
 * XREFs of SHChangeNotifyRegister @ 0x180076800
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1800326A8 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800C6344 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801F63C4 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x18029D840 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180344930 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x1803CFF54 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1803E132C (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180449EF4 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A5298 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180589730 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180074D30 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180076540 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180076A80 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800CA470 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180112FC4 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18029F668 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x1802A1030 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  const SHChangeNotifyEntry *v6; // r13
  UINT v7; // edi
  ULONG v11; // r14d
  DWORD WindowThreadProcessId; // ebx
  unsigned int v13; // edx
  CChangeRouterProxy *v14; // rcx
  __int64 v15; // r15
  int v16; // ebx
  CChangeRouterProxy *v17; // rdi
  unsigned int *v18; // rax
  unsigned int *dwData; // rbx
  unsigned int v20; // edx
  CChangeRouterProxy *v22; // [rsp+40h] [rbp-69h] BYREF
  int v23; // [rsp+48h] [rbp-61h]
  int v24; // [rsp+4Ch] [rbp-5Dh]
  UINT v25; // [rsp+50h] [rbp-59h]
  unsigned int v26; // [rsp+54h] [rbp-55h]
  unsigned int v27; // [rsp+58h] [rbp-51h]
  int fRecursive; // [rsp+5Ch] [rbp-4Dh]
  CChangeRouterProxy *v29; // [rsp+60h] [rbp-49h]
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+68h] [rbp-41h]
  HWND v31; // [rsp+70h] [rbp-39h]
  int pitem; // [rsp+78h] [rbp-31h] BYREF
  HWND v33; // [rsp+80h] [rbp-29h]
  UINT v34; // [rsp+88h] [rbp-21h]
  unsigned int v35; // [rsp+8Ch] [rbp-1Dh]
  BOOL v36; // [rsp+90h] [rbp-19h]

  v6 = pshcne;
  v7 = wMsg;
  v25 = wMsg;
  v24 = fEvents;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(hwnd, &Shell32_SHChangeNotify_Register_Client_Start);
  v11 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, v7, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)CChangeRouterProxy::GetProxy(1, &v22) >= 0 )
    {
      v15 = cEntries;
      if ( cEntries > 0 )
      {
        v16 = fSources & 0x8000;
        v29 = v22;
        v23 = v16;
        while ( 1 )
        {
          pitem = 0;
          v33 = hwnd;
          v34 = v7;
          v35 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID(v14));
          v36 = v16 == 0;
          if ( DSA_InsertItem(*((HDSA *)v29 + 1), 0x7FFFFFFF, &pitem) != -1 )
            break;
          v17 = v22;
LABEL_18:
          ++v6;
          if ( !--v15 )
            goto LABEL_19;
          v7 = v25;
        }
        _InterlockedIncrement((volatile signed __int32 *)v22);
        v17 = v22;
        ++*((_DWORD *)v22 + 1);
        Src = (struct _ITEMIDLIST_ABSOLUTE *)v6->pidl;
        fRecursive = v6->fRecursive;
        v27 = v35;
        v26 = *((_DWORD *)v17 + 4);
        v31 = (HWND)*((_QWORD *)v17 + 4);
        v18 = (unsigned int *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        dwData = v18;
        if ( v18 )
        {
          *(_QWORD *)v18 = 0LL;
          v18[2] = v26;
          v18[3] = v27;
        }
        else
        {
          dwData = 0LL;
        }
        if ( dwData )
        {
          if ( !(unsigned int)CChangeRegistration::_Init(
                                (CChangeRegistration *)dwData,
                                v31,
                                0,
                                fSources,
                                v24,
                                fRecursive,
                                Src) )
          {
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData, v20);
            dwData = 0LL;
          }
          if ( dwData )
          {
            if ( SendMessageCallbackW(
                   *((HWND *)v17 + 3),
                   0x401u,
                   *(_QWORD *)dwData,
                   dwData[2],
                   CChangeRouterProxy::s_MessageCallback,
                   (ULONG_PTR)dwData) )
            {
              v11 = v35;
LABEL_17:
              v16 = v23;
              goto LABEL_18;
            }
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData, v13);
          }
        }
        CChangeRouterProxy::_DeregisterCallback(v17, v35);
        goto LABEL_17;
      }
      v17 = v22;
LABEL_19:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
      {
        v14 = v22;
        if ( v22 )
          CChangeRouterProxy::`scalar deleting destructor'(v22, v13);
      }
    }
  }
  else
  {
    v11 = CChangeRouterProxy::RegisterRogue(hwnd, v7, fSources, fEvents, cEntries, pshcne);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(v14, &Shell32_SHChangeNotify_Register_Client_Stop, v11, (unsigned int)hwnd);
  return v11;
}
