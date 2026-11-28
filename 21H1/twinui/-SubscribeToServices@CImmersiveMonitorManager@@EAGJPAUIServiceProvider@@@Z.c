/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEXXZ @ 0x100CE318 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorManager::SubscribeToServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  int v2; // esi
  int (__stdcall *v3)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v4; // eax
  int (__userpurge *v5)@<eax>(const struct _GUID *@<ebx>, CImmersiveShellHookService *, unsigned int *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int (__stdcall *v10)(RTL_SRWLOCK *, struct IUnknown *); // esi
  CImmersiveShellHookService *v11; // eax
  struct IImmersiveWindowMessageNotification *v13; // [esp-8h] [ebp-38h]
  struct IImmersiveShellHookNotification *v14; // [esp-8h] [ebp-38h]
  RTL_SRWLOCK *v15; // [esp-8h] [ebp-38h]
  RTL_SRWLOCK *v16; // [esp-8h] [ebp-38h]
  unsigned int *v17; // [esp-4h] [ebp-34h]
  unsigned int *v18; // [esp-4h] [ebp-34h]
  int v19; // [esp+14h] [ebp-1Ch]
  CImmersiveWindowMessageService *v20; // [esp+1Ch] [ebp-14h] BYREF
  CImmersiveShellHookService *v21[3]; // [esp+20h] [ebp-10h] BYREF
  int v22; // [esp+2Ch] [ebp-4h]

  v19 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
          this != (CImmersiveMonitorManager *)44 ? (_RTL_CRITICAL_SECTION *)((char *)this + 44) : 0,
          this != (CImmersiveMonitorManager *)44 ? (unsigned int)this + 44 : 0);
  v22 = 1;
  AcquireSRWLockExclusive(&SRWLock);
  v20 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v20);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v20);
  if ( v2 >= 0 )
  {
    v3 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v20 + 12);
    v17 = (unsigned int *)((char *)this + 92);
    v13 = this != (CImmersiveMonitorManager *)44 ? (CImmersiveMonitorManager *)((char *)this + 16) : 0;
    v4 = v3 == CImmersiveWindowMessageService::Register
       ? CImmersiveWindowMessageService::Register(v20, 0x1Au, v13, v17)
       : ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v3)(
           v3,
           v20,
           26,
           v13,
           v17);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v21[0] = 0;
      LOBYTE(v22) = 2;
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v21);
      v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
             a2->QueryService,
             a2,
             &SID_ImmersiveShellHookService,
             &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             v21);
      if ( v2 >= 0 )
      {
        v5 = *(int (__userpurge **)@<eax>(const struct _GUID *@<ebx>, CImmersiveShellHookService *, unsigned int *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_DWORD *)v21[0] + 12);
        v18 = (unsigned int *)((char *)this + 96);
        v14 = this != (CImmersiveMonitorManager *)44 ? (CImmersiveMonitorManager *)((char *)this + 12) : 0;
        if ( v5 == CImmersiveShellHookService::Register )
          v6 = CImmersiveShellHookService::Register(
                 (const struct _GUID *)this,
                 v21[0],
                 (unsigned int *)&dword_10037E78,
                 1u,
                 v14,
                 v18);
        else
          v6 = ((int (__thiscall *)(int (__userpurge *)@<eax>(const struct _GUID *@<ebx>, CImmersiveShellHookService *, unsigned int *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *), CImmersiveShellHookService *, const unsigned int *, int, struct IImmersiveShellHookNotification *, unsigned int *))v5)(
                 v5,
                 v21[0],
                 &dword_10037E78,
                 1,
                 v14,
                 v18);
        v2 = v6;
      }
      LOBYTE(v22) = 1;
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v21);
      if ( v2 >= 0 )
      {
        v21[0] = 0;
        LOBYTE(v22) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
        v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
               a2->QueryService,
               a2,
               &IID_IImmersiveSystemMode,
               &_GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
               v21);
        if ( v2 >= 0 )
          v2 = (*(int (__thiscall **)(_DWORD, CImmersiveShellHookService *, char *, char *))(*(_DWORD *)v21[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v21[0] + 12),
                 v21[0],
                 this != (CImmersiveMonitorManager *)44 ? (char *)this + 20 : 0,
                 (char *)this + 100);
        LOBYTE(v22) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v21);
        if ( v2 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 27);
          v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &IID_IEdgeUiDeviceManager,
                 &_GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                 (char *)this + 108);
          v2 = v7 != -2147467263 ? v7 : 0;
          if ( v2 >= 0 )
          {
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 28);
            v8 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &IID_IProjectionManager,
                   &_GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
                   (char *)this + 112);
            v2 = v8 != -2147467263 ? v8 : 0;
            if ( v2 >= 0 )
            {
              v9 = *((_DWORD *)this - 7);
              v15 = (RTL_SRWLOCK *)((char *)this - 28);
              v10 = *(int (__stdcall **)(RTL_SRWLOCK *, struct IUnknown *))(v9 + 12);
              if ( v10 == CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(v15, a2);
              else
                ((void (__thiscall *)(_DWORD, RTL_SRWLOCK *, struct IServiceProvider *))v10)(
                  *(_DWORD *)(v9 + 12),
                  v15,
                  a2);
              v2 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal((char *)this - 44, 0);
              v16 = (RTL_SRWLOCK *)((char *)this - 28);
              v11 = *(CImmersiveShellHookService **)(*((_DWORD *)this - 7) + 12);
              v21[0] = v11;
              if ( v11 == (CImmersiveShellHookService *)CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(v16, 0);
              else
                ((void (__thiscall *)(CImmersiveShellHookService *, RTL_SRWLOCK *, _DWORD))v21[0])(v11, v16, 0);
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((void **)this + 37);
              *((_BYTE *)this + 164) = v2 >= 0;
            }
          }
        }
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  LOBYTE(v22) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v20);
  v22 = -1;
  if ( v19 >= 0 )
    LeaveCriticalSection(this != (CImmersiveMonitorManager *)44 ? (LPCRITICAL_SECTION)((char *)this + 44) : 0);
  return v2;
}
