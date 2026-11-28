/*
 * XREFs of USBPORT_Rh_CtrlEp_Worker @ 0x1C000ED20
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E980 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_RootHub_StandardCommand @ 0x1C0008F30 (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C000E300 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00123B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_AsyncCommand @ 0x1C003A0F4 (USBPORT_RootHub_AsyncCommand.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C0041350 (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

char __fastcall USBPORT_Rh_CtrlEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  KIRQL v8; // al
  _DWORD *v9; // rbp
  unsigned int v10; // r9d
  __int64 v11; // rdi
  __int64 v12; // rcx
  int *v13; // rax
  int *v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rbp
  ULONG_PTR v21; // rdi
  __int64 v22; // rcx
  KIRQL v23; // al
  KIRQL v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  unsigned int v28; // [rsp+68h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x50456368uLL, 0LL);
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 829912163;
    *(_QWORD *)(v7 + 8) = a4;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a3;
  }
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
  if ( (*(_DWORD *)(v6 + 1328) & 0x10) != 0 || (*(_DWORD *)(v6 + 1676) & 0x40) != 0 )
  {
    v20 = (int)USBPORT_NtStatus_TO_UsbdStatus(3221225486LL);
    v25 = Object[8];
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 880243811;
      *(_QWORD *)(v26 + 8) = a4;
      *(_QWORD *)(v26 + 16) = v20;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v24);
    goto LABEL_24;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v8);
  v9 = (_DWORD *)Object[8];
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v10 = *(_DWORD *)(a4 + 356);
  v11 = *(_QWORD *)(a4 + 232);
  if ( v10 )
  {
    v12 = *(_QWORD *)(v11 + 48);
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
    {
      v14 = *(int **)(v12 + 24);
    }
    else
    {
      v13 = (int *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v10 = *(_DWORD *)(a4 + 356);
      v14 = v13;
    }
  }
  else
  {
    v14 = 0LL;
    v10 = 0;
  }
  v15 = v11 + 128;
  v28 = v10;
  LOBYTE(v16) = *(_BYTE *)(v11 + 128) & 0x60;
  if ( (_BYTE)v16 )
  {
    if ( (_BYTE)v16 == 32 )
    {
      if ( (v9[330] & 0x4000) == 0 || *(_BYTE *)(v11 + 129) == 6 )
        v16 = USBPORT_RootHub_ClassCommand((__int64)Object, v15, v14, &v28);
      else
        v16 = USBPORT_RootHub_AsyncCommand((_DWORD)Object, v15, (_DWORD)v14, v10, a4);
      v17 = v16;
      if ( !v16 )
      {
        LOBYTE(v16) = v28;
        *(_DWORD *)(a4 + 196) = v28;
      }
    }
    else
    {
      v17 = 2;
    }
  }
  else
  {
    v16 = USBPORT_RootHub_StandardCommand((__int64)Object, v15, v14, &v28);
    v17 = v16;
    if ( !v16 )
      *(_DWORD *)(a4 + 196) = v28;
  }
  v18 = Object[8];
  if ( *(_QWORD *)(v18 + 40) )
  {
    LOBYTE(v16) = v17;
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 846689379;
    *(_QWORD *)(v19 + 8) = a4;
    *(_QWORD *)(v19 + 16) = v17;
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  if ( !v17 || v17 == 3 )
    LODWORD(v20) = 0;
  else
    LODWORD(v20) = -1073741820;
  if ( v17 != 3 )
  {
LABEL_24:
    v21 = Object[8];
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 863466595;
      *(_QWORD *)(v22 + 8) = a4;
      *(_QWORD *)(v22 + 16) = (int)v20;
      *(_QWORD *)(v22 + 24) = 0LL;
      v21 = Object[8];
    }
    if ( *(_DWORD *)v21 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4608));
    *(_DWORD *)(v21 + 4616) = 1;
    *(_DWORD *)(a4 + 200) = v20;
    LOBYTE(v16) = USBPORT_Core_iCompleteDoneTransfer(Object, v23);
  }
  return v16;
}
