/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18006D144
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18006CED0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180015E4C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800171E0 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180037F34 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18006D390 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18006D7BC (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083FB4 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(CImmersiveMonitor *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // edi
  unsigned int v6; // r14d
  void *v7; // r8
  __int64 v8; // rdx
  unsigned int *v9; // rdx
  void *v10; // r8
  __int64 v11; // r12
  __int64 v12; // rdx
  __int64 *v13; // rdx
  _QWORD *v15; // rcx
  _BYTE v16[16]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      *(unsigned int *)(*((_QWORD *)this + 18) + 8LL));
  CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
    (CNonLockingImmersiveMonitor *)v16,
    (struct IImmersiveMonitorInternal *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v4 = 0LL;
  v5 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v19) >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, unsigned __int64))(*(_QWORD *)v19 + 24LL))(
           v19,
           v16,
           ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
  v6 = 0;
  LODWORD(v18) = 0;
  if ( v5 < 0 )
    goto LABEL_30;
  v5 = CGITRegistrationList::Register((CImmersiveMonitor *)((char *)this + 160), a2, (unsigned int *)&v18);
  v6 = v18;
  if ( v5 < 0 )
    goto LABEL_30;
  v5 = 0;
  v8 = *((_QWORD *)this + 27);
  if ( v8 != *((_QWORD *)this + 29)
    || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
               (__int64)this + 208,
               v8 + 1,
               v7),
        v5 >= 0) )
  {
    v9 = (unsigned int *)(*((_QWORD *)this + 26) + 4 * (*((_QWORD *)this + 27))++);
    if ( v9 )
      *v9 = v6;
  }
  if ( v5 < 0 )
    goto LABEL_30;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
    a2,
    &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
    &v18);
  v11 = v18;
  v5 = 0;
  v12 = *((_QWORD *)this + 31);
  if ( v12 != *((_QWORD *)this + 33)
    || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)this + 240,
               v12 + 1,
               v10),
        v5 >= 0) )
  {
    v13 = (__int64 *)(*((_QWORD *)this + 30) + 8 * (*((_QWORD *)this + 31))++);
    if ( v13 )
      *v13 = v11;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  if ( v5 < 0 )
  {
LABEL_30:
    if ( v19 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 56LL))(
        v19,
        ((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    if ( v6 )
    {
      CGITRegistrationList::Unregister((CImmersiveMonitor *)((char *)this + 160), v6);
      v15 = (_QWORD *)((char *)this + 208);
      if ( *((_QWORD *)this + 27) )
      {
        while ( *(_DWORD *)(*v15 + 4 * v4) != v6 )
        {
          if ( ++v4 >= *((_QWORD *)this + 27) )
            goto LABEL_17;
        }
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v15,
          v4);
      }
    }
  }
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Stop,
      *(unsigned int *)(*((_QWORD *)this + 18) + 8LL));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v5;
}
