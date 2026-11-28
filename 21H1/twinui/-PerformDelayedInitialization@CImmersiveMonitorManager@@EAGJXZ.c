/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ @ 0x10102680 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // ebx
  CImmersiveProxyMonitor *v2; // esi
  int v3; // eax
  int (__stdcall *v4)(RTL_SRWLOCK *, const struct _GUID *, void **); // edi
  HRESULT v5; // eax
  int v6; // edi
  int v7; // ebx
  struct _DPA *v8; // eax
  int v9; // ecx
  int (__stdcall *v10)(CImmersiveProxyMonitor *__hidden); // edi
  int v11; // eax
  int v12; // ebx
  struct _DPA *v13; // eax
  int v14; // ecx
  CImmersiveMonitor *v15; // ecx
  int (__stdcall *v16)(CImmersiveMonitor *__hidden); // edi
  int v17; // eax
  int (__stdcall *v18)(CImmersiveProxyMonitor *__hidden); // edi
  int v19; // eax
  CImmersiveMonitor *v21; // ecx
  int (__stdcall *v22)(CImmersiveMonitor *__hidden); // edi
  int v23; // eax
  RTL_SRWLOCK *v24; // [esp-8h] [ebp-48h]
  INT_PTR v25; // [esp-8h] [ebp-48h]
  int v26; // [esp+0h] [ebp-40h]
  int v27; // [esp+18h] [ebp-28h]
  CImmersiveProxyMonitor *v28; // [esp+20h] [ebp-20h] BYREF
  CImmersiveProxyMonitor *v29; // [esp+24h] [ebp-1Ch]
  void *ppvOut; // [esp+28h] [ebp-18h] BYREF
  _RTL_CRITICAL_SECTION *v31; // [esp+2Ch] [ebp-14h]
  IUnknown *punk[3]; // [esp+30h] [ebp-10h] BYREF
  int v33; // [esp+3Ch] [ebp-4h]

  v1 = this != (CImmersiveMonitorManager *)44 ? (_RTL_CRITICAL_SECTION *)((unsigned int)this + 44) : 0;
  v31 = v1;
  v27 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v1, v26);
  v33 = 0;
  v2 = (CImmersiveProxyMonitor *)**((_DWORD **)this + 46);
  v29 = v2;
  v28 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v28);
  ppvOut = 0;
  LOBYTE(v33) = 3;
  v3 = *((_DWORD *)this - 7);
  punk[0] = 0;
  v4 = *(int (__stdcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(v3 + 16);
  v24 = (RTL_SRWLOCK *)((char *)this - 28);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v24, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v4)(
      v4,
      v24,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v33 = 4;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v5 = IUnknown_QueryService(punk[0], &IID_IImmersiveSystemMode, &_GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2, &ppvOut);
  LOBYTE(v33) = 2;
  v6 = v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           (char *)this + 188);
    if ( v6 >= 0 )
    {
      if ( v2 )
      {
        v7 = 0;
        do
        {
          v8 = (struct _DPA *)*((_DWORD *)this + 21);
          if ( v8 )
            v9 = *(_DWORD *)v8;
          else
            v9 = 0;
          if ( v7 >= v9 )
            break;
          LODWORD(v25) = v7;
          v21 = (CImmersiveMonitor *)*((_DWORD *)g_pfn_DPA_GetPtr(v8, v25) + 2);
          v22 = *(int (__stdcall **)(CImmersiveMonitor *__hidden))(*(_DWORD *)v21 + 104);
          v23 = v22 == CImmersiveMonitor::SubscribeToServices
              ? CImmersiveMonitor::SubscribeToServices(v21)
              : ((int (__thiscall *)(_DWORD, CImmersiveMonitor *))v22)(*(_DWORD *)(*(_DWORD *)v21 + 104), v21);
          v6 = v23;
          ++v7;
        }
        while ( v23 >= 0 );
        if ( v6 >= 0 )
        {
          v10 = *(int (__stdcall **)(CImmersiveProxyMonitor *__hidden))(*(_DWORD *)v29 + 104);
          if ( v10 == CImmersiveProxyMonitor::SubscribeToServices )
            v11 = CImmersiveProxyMonitor::SubscribeToServices(v29);
          else
            v11 = ((int (__thiscall *)(_DWORD, CImmersiveProxyMonitor *))v10)(*(_DWORD *)(*(_DWORD *)v29 + 104), v29);
          v6 = v11;
        }
        v12 = 0;
        if ( v6 >= 0 )
        {
          do
          {
            v13 = (struct _DPA *)*((_DWORD *)this + 21);
            if ( v13 )
              v14 = *(_DWORD *)v13;
            else
              v14 = 0;
            if ( v12 >= v14 )
              break;
            LODWORD(v25) = v12;
            v15 = (CImmersiveMonitor *)*((_DWORD *)g_pfn_DPA_GetPtr(v13, v25) + 2);
            v16 = *(int (__stdcall **)(CImmersiveMonitor *__hidden))(*(_DWORD *)v15 + 108);
            v17 = v16 == CImmersiveMonitor::PerformDelayedInitialization
                ? CImmersiveMonitor::PerformDelayedInitialization(v15)
                : ((int (__thiscall *)(_DWORD, CImmersiveMonitor *))v16)(*(_DWORD *)(*(_DWORD *)v15 + 108), v15);
            v6 = v17;
            ++v12;
          }
          while ( v17 >= 0 );
          if ( v6 >= 0 )
          {
            v18 = *(int (__stdcall **)(CImmersiveProxyMonitor *__hidden))(*(_DWORD *)v29 + 108);
            if ( v18 == CImmersiveProxyMonitor::PerformDelayedInitialization )
              v19 = CImmersiveProxyMonitor::PerformDelayedInitialization(v29);
            else
              v19 = ((int (__thiscall *)(_DWORD, CImmersiveProxyMonitor *))v18)(*(_DWORD *)(*(_DWORD *)v29 + 108), v29);
            v6 = v19;
          }
        }
        v1 = v31;
      }
    }
  }
  LOBYTE(v33) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  LOBYTE(v33) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
  v33 = -1;
  if ( v27 >= 0 )
    LeaveCriticalSection(v1);
  return v6;
}
