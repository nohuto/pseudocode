/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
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
 *     _McTemplateU0qpqq_EventWriteTransfer@24 @ 0x102D8C25 (_McTemplateU0qpqq_EventWriteTransfer@24.c)
 */

int __stdcall CImmersiveMonitor::DestroyPerMonitorComponents(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  unsigned int i; // eax
  struct IObjectArray *v3; // edi
  struct IObjectArray *v4; // edi
  struct IObjectArray *v5; // edi
  unsigned int j; // esi
  int v8; // [esp+14h] [ebp-24h]
  unsigned int v9; // [esp+18h] [ebp-20h] BYREF
  unsigned int v10; // [esp+1Ch] [ebp-1Ch]
  int v11; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+24h] [ebp-14h] BYREF
  struct IObjectArray *v13[3]; // [esp+28h] [ebp-10h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qpqq_EventWriteTransfer(
      *((_DWORD *)this[10].Ptr + 1),
      *(_DWORD *)this[10].Ptr,
      *((_DWORD *)this[10].Ptr + 8),
      *((_DWORD *)this[10].Ptr + 9));
  v13[0] = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v13);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, v13);
  if ( CallbackArray >= 0 )
  {
    v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v13[0]->lpVtbl->GetCount)(
           v13[0]->lpVtbl->GetCount,
           v13[0],
           &v9);
    if ( v8 >= 0 )
    {
      v10 = 0;
      for ( i = v9; v10 < v9; ++v10 )
      {
        v12 = 0;
        LOBYTE(v14) = 1;
        v3 = v13[0];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))v3->lpVtbl->GetAt)(
               v3->lpVtbl->GetAt,
               v3,
               v10,
               &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v12) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v12 + 24))(
            *(_DWORD *)(*(_DWORD *)v12 + 24),
            v12,
            this != (RTL_SRWLOCK *)36 ? (char *)&this[7] : 0);
        LOBYTE(v14) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        i = v9;
      }
      v10 = 0;
      if ( i )
      {
        do
        {
          v11 = 0;
          LOBYTE(v14) = 2;
          v4 = v13[0];
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))v4->lpVtbl->GetAt)(
                 v4->lpVtbl->GetAt,
                 v4,
                 v10,
                 &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 &v11) >= 0 )
            (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v11 + 28))(
              *(_DWORD *)(*(_DWORD *)v11 + 28),
              v11,
              this != (RTL_SRWLOCK *)36 ? (char *)&this[1] : 0);
          v12 = 0;
          LOBYTE(v14) = 3;
          v5 = v13[0];
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v12);
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))v5->lpVtbl->GetAt)(
                 v5->lpVtbl->GetAt,
                 v5,
                 v10,
                 &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v12) >= 0 )
            (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v12 + 12))(
              *(_DWORD *)(*(_DWORD *)v12 + 12),
              v12,
              0);
          LOBYTE(v14) = 2;
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v12);
          LOBYTE(v14) = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
          ++v10;
        }
        while ( v10 < v9 );
      }
    }
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&this[22]);
    for ( j = v9; j; --j )
    {
      CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + j - 1));
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        &this[18].Ptr,
        j - 1);
    }
    CallbackArray = v8;
  }
  v14 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v13);
  return CallbackArray;
}
