/*
 * XREFs of ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z @ 0x100ACA50 (-SetSite@CWRLObjectWithSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8530 (-SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CBackstackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8EC0 (-SubscribeToServices@CBackstackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveProxyMonitor::SubscribeToServices(CImmersiveProxyMonitor *this)
{
  int CallbackArray; // esi
  unsigned int i; // edi
  int v3; // eax
  CGITCallbackArray *v4; // ebx
  int (__stdcall *v5)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v6; // eax
  int (__stdcall *v7)(CBackstackManager *__hidden, struct IServiceProvider *); // esi
  int v8; // eax
  CGITCallbackArray *v9; // ebx
  int (__stdcall *v10)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v11; // eax
  int (__stdcall *v12)(RTL_SRWLOCK *, struct IUnknown *); // esi
  struct IServiceProvider *v14; // [esp-4h] [ebp-34h]
  struct IUnknown *v15; // [esp-4h] [ebp-34h]
  unsigned int v16; // [esp+14h] [ebp-1Ch] BYREF
  CLayoutManager *v17; // [esp+18h] [ebp-18h] BYREF
  CWRLObjectWithSite *v18; // [esp+1Ch] [ebp-14h] BYREF
  struct IObjectArray *v19[3]; // [esp+20h] [ebp-10h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]

  v19[0] = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v19);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 12, v19);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v19[0]->lpVtbl->GetCount)(
                      v19[0]->lpVtbl->GetCount,
                      v19[0],
                      &v16);
    for ( i = 0; CallbackArray >= 0 && i < v16; ++i )
    {
      v17 = 0;
      LOBYTE(v20) = 1;
      v4 = (CGITCallbackArray *)v19[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      v5 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v4 + 16);
      if ( v5 == CGITCallbackArray::GetAt )
        v6 = CGITCallbackArray::GetAt(v4, i, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v17);
      else
        v6 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, CLayoutManager **))v5)(
               v5,
               v4,
               i,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v17);
      if ( v6 >= 0 )
      {
        v14 = this != (CImmersiveProxyMonitor *)36 ? (struct IServiceProvider *)((unsigned int)this + 28) : 0;
        v7 = *(int (__stdcall **)(CBackstackManager *__hidden, struct IServiceProvider *))(*(_DWORD *)v17 + 16);
        if ( v7 == CBackstackManager::SubscribeToServices )
        {
          v8 = CBackstackManager::SubscribeToServices(v17, v14);
        }
        else if ( v7 == CLayoutManager::SubscribeToServices )
        {
          v8 = CLayoutManager::SubscribeToServices(v17, v14);
        }
        else
        {
          v8 = ((int (__thiscall *)(_DWORD, CLayoutManager *, struct IServiceProvider *))v7)(
                 *(_DWORD *)(*(_DWORD *)v17 + 16),
                 v17,
                 v14);
        }
        CallbackArray = v8;
      }
      v18 = 0;
      LOBYTE(v20) = 2;
      if ( CallbackArray >= 0 )
      {
        v9 = (CGITCallbackArray *)v19[0];
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v18);
        v10 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v9 + 16);
        v11 = v10 == CGITCallbackArray::GetAt
            ? CGITCallbackArray::GetAt(v9, i, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&v18)
            : ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, CWRLObjectWithSite **))v10)(
                v10,
                v9,
                i,
                &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                &v18);
        if ( v11 >= 0 )
        {
          v15 = (struct IUnknown *)((char *)this - 36);
          v12 = *(int (__stdcall **)(RTL_SRWLOCK *, struct IUnknown *))(*(_DWORD *)v18 + 12);
          if ( (char *)v12 == (char *)CWRLObjectWithSite::SetSite )
          {
            v3 = CWRLObjectWithSite::SetSite(v18, v15);
          }
          else if ( v12 == CWRLObjectWithGITSite::SetSite )
          {
            v3 = CWRLObjectWithGITSite::SetSite((RTL_SRWLOCK *)v18, v15);
          }
          else
          {
            v3 = ((int (__thiscall *)(_DWORD, CWRLObjectWithSite *, struct IUnknown *))v12)(
                   *(_DWORD *)(*(_DWORD *)v18 + 12),
                   v18,
                   v15);
          }
          CallbackArray = v3;
        }
      }
      LOBYTE(v20) = 1;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v18);
      LOBYTE(v20) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    }
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v19);
  return CallbackArray;
}
