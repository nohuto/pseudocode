/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ @ 0x100FFAF0 (-PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UAGJXZ @ 0x10102AE0 (-PerformDelayedInitialization@CLayoutManager@@UAGJXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitor::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  unsigned int i; // edi
  struct IObjectArray *v3; // ebx
  int (__stdcall *GetAt)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v5; // eax
  HRESULT (__stdcall *v6)(CEdgeUiManager *); // esi
  HRESULT v7; // eax
  int *v8; // ecx
  struct CCriticalFailureHandler *v10; // [esp+0h] [ebp-30h]
  unsigned int *v11; // [esp+4h] [ebp-2Ch]
  unsigned int *v12; // [esp+8h] [ebp-28h]
  unsigned __int16 v13[2]; // [esp+10h] [ebp-20h] BYREF
  unsigned int v14; // [esp+14h] [ebp-1Ch] BYREF
  int (__thiscall *v15)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), struct IObjectArray *, unsigned int, GUID *, CEdgeUiManager **); // [esp+18h] [ebp-18h]
  struct IObjectArray *v16; // [esp+1Ch] [ebp-14h] BYREF
  CEdgeUiManager *v17[3]; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]

  v16 = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v16);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v16->lpVtbl->GetCount)(
                      v16->lpVtbl->GetCount,
                      v16,
                      &v14);
    for ( i = 0; CallbackArray >= 0 && i < v14; ++i )
    {
      v17[0] = 0;
      LOBYTE(v18) = 1;
      v3 = v16;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
      GetAt = (int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))v3->lpVtbl->GetAt;
      v15 = (int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), struct IObjectArray *, unsigned int, GUID *, CEdgeUiManager **))GetAt;
      if ( GetAt == CGITCallbackArray::GetAt )
        v5 = CGITCallbackArray::GetAt(
               (CGITCallbackArray *)v3,
               i,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               (void **)v17);
      else
        v5 = v15(GetAt, v3, i, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, v17);
      if ( v5 >= 0 )
      {
        v6 = *(HRESULT (__stdcall **)(CEdgeUiManager *))(*(_DWORD *)v17[0] + 20);
        if ( v6 == CEdgeUiManager::PerformDelayedInitialization )
        {
          v7 = CEdgeUiManager::PerformDelayedInitialization(v17[0]);
        }
        else if ( v6 == CLayoutManager::PerformDelayedInitialization )
        {
          v7 = CLayoutManager::PerformDelayedInitialization(v17[0]);
        }
        else
        {
          v7 = ((int (__thiscall *)(_DWORD, CEdgeUiManager *))v6)(*(_DWORD *)(*(_DWORD *)v17[0] + 20), v17[0]);
        }
        v15 = (int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), struct IObjectArray *, unsigned int, GUID *, CEdgeUiManager **))v7;
        *(_DWORD *)v13 = i;
        CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x40D, v8, v13, (unsigned int)v8, v10, v11, v12);
        CallbackArray = (int)v15;
      }
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
    }
  }
  v18 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
  return CallbackArray;
}
