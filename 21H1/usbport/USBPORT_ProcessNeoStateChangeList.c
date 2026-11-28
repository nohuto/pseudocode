/*
 * XREFs of USBPORT_ProcessNeoStateChangeList @ 0x1C00013A0
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001010 (USBPORT_DM_TimerDpc.c)
 *     USBPORT_SuspendController @ 0x1C0003994 (USBPORT_SuspendController.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0003D50 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendDM_Timer @ 0x1C0005454 (USBPORT_SuspendDM_Timer.c)
 *     USBPORT_IsrDpc @ 0x1C0015C90 (USBPORT_IsrDpc.c)
 * Callees:
 *     USBPORT_iEndpointRemoveStateList @ 0x1C0009C74 (USBPORT_iEndpointRemoveStateList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     MPf_GetEndpointStatus @ 0x1C00311E8 (MPf_GetEndpointStatus.c)
 */

void __fastcall USBPORT_ProcessNeoStateChangeList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TimeIncrement; // r10
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // edi
  KIRQL v8; // bp
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // r13
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  ULONG_PTR v18; // r8
  __int64 v19; // rdx
  _DWORD *v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  KIRQL v26; // si
  int v27; // edi
  int v28; // eax
  char v29; // al
  unsigned int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // [rsp+38h] [rbp-50h]
  KIRQL v41; // [rsp+98h] [rbp+10h]
  unsigned int v42; // [rsp+A0h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  TimeIncrement = KeQueryTimeIncrement();
  v4 = MEMORY[0xFFFFF78000000320];
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = SHIDWORD(v4);
    *(_QWORD *)(v6 + 16) = (unsigned int)v4;
    *(_DWORD *)v6 = 812083299;
    *(_QWORD *)(v6 + 24) = TimeIncrement;
  }
  v7 = 0;
  v42 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v1 + 1096) + 232LL) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v10 = (KSPIN_LOCK *)(v1 + 2336);
    if ( (*(_DWORD *)(v1 + 1332) & 2) != 0 )
    {
      v42 = -1;
      KeReleaseSpinLock(v10, v9);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v8);
      v7 = -1;
    }
    else
    {
      KeReleaseSpinLock(v10, v9);
      if ( (*(_DWORD *)(v1 + 1676) & 0x46) != 0 )
        v7 = -1;
      else
        v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v1 + 1096) + 232LL))(*(_QWORD *)(v1 + 1088));
      v42 = v7;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v8);
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  v12 = (_QWORD *)(v1 + 4568);
  v13 = *(_QWORD **)(v1 + 4568);
  v40 = v13;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v14 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v14 = 728982894;
    *(_QWORD *)(v14 + 8) = v13;
    *(_QWORD *)(v14 + 16) = v12;
    *(_QWORD *)(v14 + 24) = v7;
  }
  for ( ; v13 != v12; v7 = v42 )
  {
    v20 = v13 - 41;
    if ( *((_DWORD *)v13 - 78) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v13 - 41), 0x50456368uLL, 0LL);
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 846423406;
      *(_QWORD *)(v22 + 8) = v13;
      *(_QWORD *)(v22 + 16) = v20;
      *(_QWORD *)(v22 + 24) = 0LL;
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 1399285859;
        *(_QWORD *)(v24 + 8) = v20;
        *(_QWORD *)(v24 + 16) = v7;
        *(_QWORD *)(v24 + 24) = (unsigned int)v20[21];
      }
    }
    if ( v20[24] == 11 )
    {
      v29 = 1;
    }
    else if ( (v20[8] & 0x40) != 0
           && (v25 = *(_QWORD *)(v1 + 1096), *(_DWORD *)(v25 + 32) >= 0x12Cu)
           && *(_QWORD *)(v25 + 736)
           && ((*(_DWORD *)(v1 + 1676) & 0x40) != 0
            || (v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696)),
                v27 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v1 + 1096) + 736LL))(
                        *(_QWORD *)(v1 + 1088),
                        v20 + 178),
                KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v26),
                v13 = v40,
                v27)) )
    {
      v29 = 1;
    }
    else
    {
      if ( (v20[8] & 0x20) == 0 )
        goto LABEL_30;
      v33 = v20[21];
      if ( v33 == -1 || v42 - v33 - 1 < 0x7FFFFFFF )
      {
        v36 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v36 + 40) )
        {
          v37 = *(_QWORD *)(v36 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
          *(_DWORD *)v37 = 879977838;
          *(_QWORD *)(v37 + 8) = v42;
          *(_QWORD *)(v37 + 16) = v20;
          *(_QWORD *)(v37 + 24) = (unsigned int)v20[21];
        }
        v29 = 1;
        goto LABEL_33;
      }
      if ( (unsigned int)MPf_GetEndpointStatus(v1, v20) == 101 )
      {
        v34 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 896755054;
          *(_QWORD *)(v35 + 8) = 0LL;
          *(_QWORD *)(v35 + 16) = v20;
          *(_QWORD *)(v35 + 24) = 101LL;
        }
        v29 = 1;
      }
      else
      {
LABEL_30:
        v28 = *(_DWORD *)(v1 + 1676);
        if ( (v28 & 2) != 0 || (v28 & 4) != 0 )
        {
          v38 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v38 + 40) )
          {
            v39 = *(_QWORD *)(v38 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
            *(_DWORD *)v39 = 913532270;
            *(_QWORD *)(v39 + 8) = 0LL;
            *(_QWORD *)(v39 + 16) = v20;
            *(_QWORD *)(v39 + 24) = 0LL;
          }
          v29 = 1;
          v30 = 10;
          goto LABEL_34;
        }
        v29 = 0;
      }
    }
LABEL_33:
    v30 = 6;
LABEL_34:
    v13 = (_QWORD *)*v13;
    v40 = v13;
    if ( v29 )
    {
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_DWORD *)v32 = 863200622;
        *(_QWORD *)(v32 + 8) = v13;
        *(_QWORD *)(v32 + 16) = v20;
        *(_QWORD *)(v32 + 24) = 0LL;
      }
      USBPORT_iEndpointRemoveStateList(a1, v20);
      USBPORT_iSetGlobalEndpointStateTx(a1, v20, v30, 0LL, 0LL, 0LL);
    }
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 762537326;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  v17 = MEMORY[0xFFFFF78000000320];
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_QWORD *)(v19 + 8) = SHIDWORD(v17);
    *(_QWORD *)(v19 + 16) = (unsigned int)v17;
    *(_DWORD *)v19 = 1516726371;
    *(_QWORD *)(v19 + 24) = 0LL;
    v18 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v41);
}
