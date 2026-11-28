/*
 * XREFs of Etw_UcxDeviceTreeRundown @ 0x1C0004CE8
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C00053B8 (Etw_UcxControllerRundown.c)
 * Callees:
 *     Etw_UcxEndpointRundown @ 0x1C0004390 (Etw_UcxEndpointRundown.c)
 *     Etw_UcxDeviceRundown @ 0x1C0005150 (Etw_UcxDeviceRundown.c)
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

void __fastcall Etw_UcxDeviceTreeRundown(const GUID *a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r14
  PVOID PoolWithTag; // rdi
  __int64 *v5; // rsi
  KIRQL v6; // al
  __int64 v7; // rbp
  unsigned int v8; // ebx
  KIRQL v9; // al
  __int64 v10; // rdx
  KIRQL v11; // r12
  __int64 v12; // r15
  __int64 v13; // rcx
  _QWORD *v14; // r14
  __int64 v15; // rbx
  __int64 *v16; // rbx
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  __int128 v18; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+98h] [rbp+10h]

  v2 = (KSPIN_LOCK *)(a2 + 488);
  PoolWithTag = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 488));
  v7 = *(unsigned int *)(a2 + 500);
  v8 = *(_DWORD *)(a2 + 496);
  v20 = *(_DWORD *)(a2 + 500);
  KeReleaseSpinLock(v2, v6);
  while ( 1 )
  {
    if ( v8 )
    {
      if ( !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 8LL * v8, 0x44434855u);
        if ( !PoolWithTag )
          break;
      }
    }
    if ( (_DWORD)v7 )
    {
      if ( !v5 )
      {
        v5 = (__int64 *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 24LL * (unsigned int)v7, 0x44434855u);
        if ( !v5 )
          goto LABEL_22;
      }
    }
    v9 = KeAcquireSpinLockRaiseToDpc(v2);
    v11 = v9;
    if ( !*(_QWORD *)(a2 + 344) )
    {
      KeReleaseSpinLock(v2, v9);
LABEL_22:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x44434855u);
      break;
    }
    if ( v8 < *(_DWORD *)(a2 + 496) )
    {
      v8 = *(_DWORD *)(a2 + 496);
      KeReleaseSpinLock(v2, v9);
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0x44434855u);
        PoolWithTag = 0LL;
      }
    }
    else
    {
      if ( (unsigned int)v7 >= *(_DWORD *)(a2 + 500) )
      {
        v12 = v8;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8LL * v8);
        if ( v5 )
          memset(v5, 0, 24 * v7);
        v13 = *(_QWORD *)(a2 + 344);
        *(_QWORD *)&v17 = PoolWithTag;
        LOBYTE(v10) = 1;
        *((_QWORD *)&v17 + 1) = v8;
        *(_QWORD *)&v18 = v5;
        *((_QWORD *)&v18 + 1) = (unsigned int)v7;
        UsbDevice_WalkTree(*(_QWORD *)(v13 + 184), v10, Etw_UcxDeviceTreeRundownWalkCallback, &v17);
        KeReleaseSpinLock(v2, v11);
        if ( v8 )
        {
          v14 = PoolWithTag;
          do
          {
            v15 = *v14;
            Etw_UcxDeviceRundown(a1, *v14);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v15 + 16),
              Etw_UcxDeviceTreeRundownWalkCallback,
              544LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            ++v14;
            --v12;
          }
          while ( v12 );
          v7 = v20;
        }
        if ( (_DWORD)v7 )
        {
          v16 = v5 + 2;
          do
          {
            Etw_UcxEndpointRundown(a1, *(v16 - 2), *(v16 - 1), *v16);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(*(v16 - 1) + 8),
              Etw_UcxDeviceTreeRundownWalkCallback,
              567LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            if ( *v16 )
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
                WdfDriverGlobals,
                *(_QWORD *)(*v16 + 8),
                Etw_UcxDeviceTreeRundownWalkCallback,
                572LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            v16 += 3;
            --v7;
          }
          while ( v7 );
        }
        goto LABEL_22;
      }
      v20 = *(_DWORD *)(a2 + 500);
      v7 = v20;
      KeReleaseSpinLock(v2, v9);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0x44434855u);
        v5 = 0LL;
      }
    }
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x44434855u);
}
