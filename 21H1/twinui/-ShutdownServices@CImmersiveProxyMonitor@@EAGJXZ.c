/*
 * XREFs of ?ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D83B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJI@Z @ 0x100A044A (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveProxyMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // ebx
  struct IObjectArray *v2; // edi
  struct IObjectArray *v3; // edi
  int v4; // esi
  RTL_SRWLOCK *v5; // edi
  int v7; // [esp+14h] [ebp-24h] BYREF
  int v8; // [esp+18h] [ebp-20h]
  int v9; // [esp+1Ch] [ebp-1Ch]
  int v10; // [esp+20h] [ebp-18h] BYREF
  int v11; // [esp+24h] [ebp-14h] BYREF
  struct IObjectArray *v12[3]; // [esp+28h] [ebp-10h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  v1 = this;
  v12[0] = 0;
  v13 = 0;
  AcquireSRWLockExclusive(&SRWLock);
  this[10].Ptr = 0;
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v12);
  if ( CGITRegistrationList::GetCallbackArray(this + 12, v12) >= 0
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, int *))v12[0]->lpVtbl->GetCount)(
         v12[0]->lpVtbl->GetCount,
         v12[0],
         &v7) >= 0 )
  {
    v8 = v7;
    if ( v7 )
    {
      v9 = v7 - 1;
      do
      {
        v10 = 0;
        LOBYTE(v13) = 1;
        v2 = v12[0];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, int, GUID *, int *))v2->lpVtbl->GetAt)(
               v2->lpVtbl->GetAt,
               v2,
               v9,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v10) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v10 + 28))(
            *(_DWORD *)(*(_DWORD *)v10 + 28),
            v10,
            this != (RTL_SRWLOCK *)36 ? (char *)&this[1] : 0);
        v11 = 0;
        LOBYTE(v13) = 2;
        v3 = v12[0];
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, int, GUID *, int *))v3->lpVtbl->GetAt)(
               v3->lpVtbl->GetAt,
               v3,
               v9,
               &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v11) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 12))(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, 0);
        LOBYTE(v13) = 1;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
        LOBYTE(v13) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        --v9;
        --v8;
      }
      while ( v8 );
    }
    AcquireSRWLockExclusive(&SRWLock);
    v4 = v7;
    if ( v7 )
    {
      v5 = this + 18;
      do
      {
        CGITRegistrationList::Unregister(this + 12, *((_DWORD *)v5->Ptr + v4 - 1));
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v5,
          --v4);
      }
      while ( v4 );
      v1 = this;
    }
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v1[22]);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v12);
  return 0;
}
