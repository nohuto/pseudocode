/*
 * XREFs of RootHub_EvtUSBDInterfaceRequest @ 0x1C000D850
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C000DF44 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000FA6C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C001609C (WPP_RECORDER_SF_ddd.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C0016E4C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall RootHub_EvtUSBDInterfaceRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int16 v7; // r14
  unsigned __int16 v8; // ax
  __int16 v9; // r15
  _QWORD *v10; // r13
  int v11; // eax
  int v12; // edx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r9
  KIRQL v16; // al
  _QWORD *v17; // r8
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  unsigned __int16 v21; // r9
  const char *v22; // [rsp+20h] [rbp-60h]
  __int128 v23; // [rsp+40h] [rbp-40h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h]
  __int128 v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+70h] [rbp-10h]

  v4 = a4;
  v26 = 0LL;
  v5 = a3;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( !a4 )
    v4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C00288E8)
                               + 8)
                   + 8LL);
  v7 = 152;
  if ( *(_WORD *)v5 < 0x98u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        9,
        78,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        152,
        *(_WORD *)v5);
    v13 = -1073741789;
    goto LABEL_19;
  }
  v8 = *(_WORD *)(v5 + 2);
  v9 = 1538;
  if ( v8 < 0x602u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        9,
        79,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        v8);
    v13 = -1073741637;
    goto LABEL_19;
  }
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    v4,
                    off_1C00288C0);
  if ( !*(_QWORD *)(v5 + 48) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_40:
      v13 = -1073741811;
      goto LABEL_19;
    }
    v21 = 80;
LABEL_39:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v21,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v5,
      v4);
    goto LABEL_40;
  }
  if ( !*(_DWORD *)(v5 + 56) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_40;
    v21 = 81;
    goto LABEL_39;
  }
  LODWORD(v23) = 56;
  *((_QWORD *)&v24 + 1) = 0x100000001LL;
  *(_QWORD *)&v25 = v4;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v23,
          (unsigned int)ExDefaultNonPagedPoolType);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      9,
      82,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v5,
      v4,
      v11);
  }
  else
  {
    v22 = "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c";
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      0LL,
      RootHub_USBDInterfaceV1Unregister,
      3392LL);
    memset(0LL, 0, 0x90uLL);
    MEMORY[0] = 1751401557;
    MEMORY[8] = *(_QWORD *)(v5 + 48);
    MEMORY[0x10] = *(_DWORD *)(v5 + 56);
    MEMORY[4] = *(_DWORD *)(v5 + 32);
    MEMORY[0x18] = *(_QWORD *)(v5 + 64);
    MEMORY[0x20] = v10;
    MEMORY[0x28] = 0LL;
    MEMORY[0x30] = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)0x70);
    MEMORY[0x80] = 120LL;
    MEMORY[0x78] = 120LL;
    if ( *(_DWORD *)(v5 + 72) )
    {
      MEMORY[0x8A] = 1;
      MEMORY[0x48] = *(_DWORD *)(v5 + 76);
      MEMORY[0x4C] = *(_DWORD *)(v5 + 80);
      MEMORY[0x58] = *(_DWORD *)(v5 + 84);
      MEMORY[0x5C] = *(_DWORD *)(v5 + 88);
      MEMORY[0x60] = *(_DWORD *)(v5 + 92);
    }
    if ( MEMORY[0x8A] || *(_BYTE *)(v10[3] + 1017LL) )
      MEMORY[0x8B] = 1;
    if ( MEMORY[0x8A] )
      UsbDevice_EnableInvalidHandleTracking(v10, v14);
    if ( (unsigned __int8)Ucx_FailDueToVerifierSetting(MEMORY[0x48]) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v13 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v13;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        9,
        83,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        SBYTE2(g_RandomNumberSeed));
    }
    else
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = guard_check_icall_nop;
      *(_QWORD *)(v5 + 40) = v15;
      *(_QWORD *)(v5 + 24) = guard_check_icall_nop;
      *(_QWORD *)(v5 + 112) = Xrb_Allocate;
      *(_QWORD *)(v5 + 120) = Xrb_SecureIsochAllocate;
      *(_QWORD *)(v5 + 128) = Xrb_SelectConfigAllocateAndBuild;
      *(_QWORD *)(v5 + 136) = Xrb_SelectInterfaceAllocateAndBuild;
      *(_QWORD *)(v5 + 144) = Xrb_Free;
      *(_QWORD *)(v5 + 104) = RootHub_USBDInterfaceV1Unregister;
      ObfReferenceObjectWithTag(*(PVOID *)(v15 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v16 = KeAcquireSpinLockRaiseToDpc(v10 + 55);
      v17 = (_QWORD *)v10[57];
      if ( (_QWORD *)*v17 != v10 + 56 )
        __fastfail(3u);
      MEMORY[0x38] = v10 + 56;
      MEMORY[0x40] = v17;
      *v17 = 56LL;
      v10[57] = 56LL;
      KeReleaseSpinLock(v10 + 55, v16);
      _InterlockedIncrement((volatile signed __int32 *)(v10[3] + 1152LL));
      v18 = *(_WORD *)(v5 + 2);
      v19 = v18;
      if ( v18 >= 0x603u )
      {
        LODWORD(a3) = 168;
        if ( *(_WORD *)v5 >= 0xA8u )
        {
          *(_QWORD *)(v5 + 152) = Xrb_SecureIsochAllocate;
          v19 = v18;
          if ( *(_DWORD *)(v5 + 72) )
          {
            MEMORY[0x50] = *(_DWORD *)(v5 + 160);
            v19 = *(_WORD *)(v5 + 2);
          }
          v9 = 1539;
          v7 = 168;
        }
      }
      if ( v19 >= 0x603u )
      {
        LODWORD(a3) = 200;
        if ( *(_WORD *)v5 >= 0xC8u )
        {
          *(_QWORD *)(v5 + 168) = Xrb_SelectInterfaceWithEndpointOffloadAllocate;
          *(_QWORD *)(v5 + 184) = Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate;
          if ( *(_DWORD *)(v5 + 72) )
          {
            MEMORY[0x54] = *(_DWORD *)(v5 + 176);
            if ( *(_DWORD *)(v5 + 72) )
              MEMORY[0x54] = *(_DWORD *)(v5 + 176);
          }
          v9 = 1539;
          v7 = 200;
        }
      }
      *(_WORD *)(v5 + 2) = v9;
      v13 = 0;
      *(_WORD *)v5 = v7;
    }
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd(
      WPP_GLOBAL_Control->DeviceExtension,
      *(unsigned __int16 *)(v5 + 2),
      a3,
      84,
      (_DWORD)v22,
      *(_WORD *)v5,
      *(_WORD *)(v5 + 2),
      v13);
  return v13;
}
