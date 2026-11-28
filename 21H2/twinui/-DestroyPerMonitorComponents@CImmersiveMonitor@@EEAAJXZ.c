/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802C2FD0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18006CED0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800171E0 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180052264 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180069310 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083FB4 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E4EC (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qpqq_EventWriteTransfer @ 0x1802C5018 (McTemplateU0qpqq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents(RTL_SRWLOCK *this)
{
  _DWORD *Ptr; // rdx
  int CallbackArray; // r14d
  unsigned int v4; // esi
  unsigned int i; // eax
  struct IObjectArray *v6; // rbx
  unsigned int v7; // esi
  struct IObjectArray *v8; // rbx
  struct IObjectArray *v9; // rbx
  unsigned int j; // esi
  int v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v14; // [rsp+88h] [rbp+40h] BYREF
  __int64 v15; // [rsp+90h] [rbp+48h] BYREF
  __int64 v16; // [rsp+98h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    Ptr = this[9].Ptr;
    v12 = Ptr[13];
    McTemplateU0qpqq_EventWriteTransfer(
      (_DWORD)this,
      (unsigned int)&Immersive_Monitor_DestroyPerMonitorComponents,
      Ptr[2],
      *(_QWORD *)Ptr,
      Ptr[12],
      v12,
      -2LL);
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 11, &v14);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v14->lpVtbl->GetCount)(v14, &v13);
    if ( CallbackArray >= 0 )
    {
      v4 = 0;
      for ( i = v13; v4 < v13; i = v13 )
      {
        v15 = 0LL;
        v6 = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v6->lpVtbl->GetAt)(
               v6,
               v4,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v15) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(
            v15,
            (unsigned __int64)&this[7] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        ++v4;
      }
      v7 = 0;
      if ( i )
      {
        do
        {
          v16 = 0LL;
          v8 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v8->lpVtbl->GetAt)(
                 v8,
                 v7,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 &v16) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 56LL))(
              v16,
              (unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
          v15 = 0LL;
          v9 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v9->lpVtbl->GetAt)(
                 v9,
                 v7,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v15) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          ++v7;
        }
        while ( v7 < v13 );
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[21]);
    for ( j = v13;
          j;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[17].Ptr,
            j) )
    {
      CGITRegistrationList::Unregister(this + 11, *((_DWORD *)this[17].Ptr + --j));
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v14);
  return (unsigned int)CallbackArray;
}
