/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z @ 0x100ACA50 (-SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8530 (-SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101AE0 (-SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SetSite@CLauncherTipContextMenu@@UAGJPAUIUnknown@@@Z @ 0x10102B90 (-SetSite@CLauncherTipContextMenu@@UAGJPAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitor::SubscribeToServices(CImmersiveMonitor *this)
{
  int CallbackArray; // esi
  unsigned int v2; // edi
  struct IObjectArray *v3; // ebx
  int (__stdcall *GetAt)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v5; // eax
  int *v6; // ecx
  int (*v7)(CEdgeUiManager *__hidden, struct IServiceProvider *); // esi
  int v8; // eax
  struct IObjectArray *v9; // esi
  int (__stdcall *v10)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // ebx
  int v11; // eax
  int (__stdcall *v12)(RTL_SRWLOCK *, struct IUnknown *); // esi
  int v13; // eax
  struct IUnknown *v15; // [esp-4h] [ebp-44h]
  struct CCriticalFailureHandler *v16; // [esp+0h] [ebp-40h]
  unsigned int *v17; // [esp+4h] [ebp-3Ch]
  unsigned int *v18; // [esp+8h] [ebp-38h]
  IServiceProvider v19; // [esp+10h] [ebp-30h] BYREF
  void **v20; // [esp+14h] [ebp-2Ch]
  unsigned int v21; // [esp+18h] [ebp-28h] BYREF
  int (__stdcall *v22)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // [esp+1Ch] [ebp-24h]
  unsigned int v23; // [esp+20h] [ebp-20h] BYREF
  CLayoutManager *v24; // [esp+24h] [ebp-1Ch] BYREF
  CWRLObjectWithSite *v25; // [esp+28h] [ebp-18h] BYREF
  struct IObjectArray *v26; // [esp+2Ch] [ebp-14h] BYREF
  int v27; // [esp+30h] [ebp-10h]
  int v28; // [esp+3Ch] [ebp-4h]

  v26 = 0;
  v28 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v26);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 12, &v26);
  if ( CallbackArray >= 0 )
  {
    LOBYTE(v28) = 0;
    v19.__vftable = (IServiceProvider_vtbl *)&CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
    v20 = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
    v21 = this != (CImmersiveMonitor *)36 ? (unsigned int)this : 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v21);
    LOBYTE(v28) = 3;
    CallbackArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v26->lpVtbl->GetCount)(
                      v26->lpVtbl->GetCount,
                      v26,
                      &v23);
    v2 = 0;
    v27 = CallbackArray;
    while ( CallbackArray >= 0 && v2 < v23 )
    {
      v24 = 0;
      LOBYTE(v28) = 4;
      v3 = v26;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
      GetAt = (int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))v3->lpVtbl->GetAt;
      v22 = GetAt;
      if ( GetAt == CGITCallbackArray::GetAt )
        v5 = CGITCallbackArray::GetAt(
               (CGITCallbackArray *)v3,
               v2,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               (void **)&v24);
      else
        v5 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), struct IObjectArray *, unsigned int, GUID *, CLayoutManager **))v22)(
               GetAt,
               v3,
               v2,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v24);
      if ( v5 >= 0 )
      {
        v7 = *(int (**)(CEdgeUiManager *__hidden, struct IServiceProvider *))(*(_DWORD *)v24 + 16);
        if ( v7 == CLayoutManager::SubscribeToServices )
        {
          v8 = CLayoutManager::SubscribeToServices(v24, &v19);
        }
        else if ( (char *)v7 == (char *)CRudeWindowManager::SubscribeToServices )
        {
          v8 = (int)CRudeWindowManager::SubscribeToServices(v24, (IUnknown **)&v19);
        }
        else if ( v7 == CEdgeUiManager::SubscribeToServices )
        {
          v8 = CEdgeUiManager::SubscribeToServices(v24, &v19);
        }
        else
        {
          v8 = ((int (__thiscall *)(int (*)(CEdgeUiManager *__hidden, struct IServiceProvider *), CLayoutManager *, IServiceProvider *))v7)(
                 v7,
                 v24,
                 &v19);
        }
        CallbackArray = v8;
        v27 = v8;
      }
      v25 = 0;
      LOBYTE(v28) = 5;
      if ( CallbackArray >= 0 )
      {
        v9 = v26;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v25);
        v10 = (int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))v9->lpVtbl->GetAt;
        v11 = v10 == CGITCallbackArray::GetAt
            ? CGITCallbackArray::GetAt(
                (CGITCallbackArray *)v9,
                v2,
                &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                (void **)&v25)
            : ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), struct IObjectArray *, unsigned int, GUID *, CWRLObjectWithSite **))v10)(
                v10,
                v9,
                v2,
                &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                &v25);
        if ( v11 >= 0 )
        {
          v15 = (struct IUnknown *)((char *)this - 36);
          v12 = *(int (__stdcall **)(RTL_SRWLOCK *, struct IUnknown *))(*(_DWORD *)v25 + 12);
          if ( v12 == CWRLObjectWithGITSite::SetSite )
          {
            v13 = CWRLObjectWithGITSite::SetSite((RTL_SRWLOCK *)v25, v15);
          }
          else if ( (char *)v12 == (char *)CWRLObjectWithSite::SetSite )
          {
            v13 = CWRLObjectWithSite::SetSite(v25, v15);
          }
          else if ( (char *)v12 == (char *)CLauncherTipContextMenu::SetSite )
          {
            v13 = CLauncherTipContextMenu::SetSite(v25, v15);
          }
          else
          {
            v13 = ((int (__thiscall *)(_DWORD, CWRLObjectWithSite *, struct IUnknown *))v12)(
                    *(_DWORD *)(*(_DWORD *)v25 + 12),
                    v25,
                    v15);
          }
          v27 = v13;
        }
      }
      CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x3F8, v6, 0, (unsigned int)v6, v16, v17, v18);
      LOBYTE(v28) = 4;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v25);
      LOBYTE(v28) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
      CallbackArray = v27;
      ++v2;
    }
    LOBYTE(v28) = 6;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    LOBYTE(v28) = 0;
  }
  v28 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v26);
  return CallbackArray;
}
