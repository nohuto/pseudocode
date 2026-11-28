/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18006CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180015E4C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180037F34 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18006D390 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083FB4 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(CImmersiveProxyMonitor *this, struct IUnknown *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  void *v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // r15d
  unsigned int *v9; // rdx
  void *v10; // r8
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 *v13; // r8
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Start, 0LL);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v16) >= 0 )
  {
    v4 = (unsigned __int64)this + 8;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v16 + 24LL))(
           v16,
           ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveProxyMonitor *)72),
           ((unsigned __int64)this + 8) & -(__int64)(this != (CImmersiveProxyMonitor *)72));
    if ( v5 < 0 )
      goto LABEL_22;
  }
  AcquireSRWLockExclusive(&SRWLock);
  v5 = CGITRegistrationList::Register((CImmersiveProxyMonitor *)((char *)this + 88), a2, (unsigned int *)&v15);
  if ( v5 >= 0 )
  {
    v5 = 0;
    v7 = *((_QWORD *)this + 18);
    v8 = v15;
    if ( v7 != *((_QWORD *)this + 20)
      || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                 (__int64)this + 136,
                 v7 + 1,
                 v6),
          v5 >= 0) )
    {
      v9 = (unsigned int *)(*((_QWORD *)this + 17) + 4 * (*((_QWORD *)this + 18))++);
      if ( v9 )
        *v9 = v8;
    }
    if ( v5 < 0 )
    {
      CGITRegistrationList::Unregister((CImmersiveProxyMonitor *)((char *)this + 88), v8);
    }
    else
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
        a2,
        &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
        &v15);
      v11 = v15;
      v5 = 0;
      v12 = *((_QWORD *)this + 22);
      if ( v12 != *((_QWORD *)this + 24)
        || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                   (__int64)this + 168,
                   v12 + 1,
                   v10),
            v5 >= 0) )
      {
        v13 = (__int64 *)(*((_QWORD *)this + 21) + 8 * (*((_QWORD *)this + 22))++);
        if ( v13 )
          *v13 = v11;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v5 < 0 )
  {
    v4 = (unsigned __int64)this + 8;
LABEL_22:
    if ( v16 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 56LL))(
        v16,
        v4 & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}
