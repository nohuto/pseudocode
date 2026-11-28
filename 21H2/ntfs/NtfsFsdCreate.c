/*
 * XREFs of NtfsFsdCreate @ 0x1C0106670
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000E190 (NtfsGetVcbFromIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D4AF8 (NtfsWaitForOplockCompletionEvent.c)
 *     TxfMarshalTransactionForCreate @ 0x1C0106520 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsRemoveShareAccess @ 0x1C0136C90 (NtfsRemoveShareAccess.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C015A3A8 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForCreateEvent @ 0x1C015EAB4 (NtfsWaitForCreateEvent.c)
 *     NtfsCheckShareAccess @ 0x1C015EB88 (NtfsCheckShareAccess.c)
 *     NtfsPostCreateOnNewStack @ 0x1C020818C (NtfsPostCreateOnNewStack.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020825C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C0208BA0 (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, unsigned __int64 a2)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  int v8; // esi
  int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // r9
  PIRP TopLevelIrp; // rax
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // r15d
  unsigned int v18; // r12d
  unsigned int v19; // edi
  int v21; // r15d
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // r9d
  struct _ERESOURCE *v29; // rcx
  char v30; // [rsp+50h] [rbp-228h]
  int v31; // [rsp+54h] [rbp-224h]
  unsigned int v32; // [rsp+54h] [rbp-224h]
  int v33[2]; // [rsp+58h] [rbp-220h] BYREF
  __int64 v34; // [rsp+60h] [rbp-218h]
  unsigned __int64 HighLimit; // [rsp+68h] [rbp-210h] BYREF
  unsigned __int64 LowLimit; // [rsp+70h] [rbp-208h] BYREF
  __int64 v37; // [rsp+78h] [rbp-200h] BYREF
  unsigned __int64 v38; // [rsp+80h] [rbp-1F8h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v40; // [rsp+90h] [rbp-1E8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-1E0h] BYREF
  ULONG_PTR v42; // [rsp+A0h] [rbp-1D8h]
  _QWORD Event[5]; // [rsp+A8h] [rbp-1D0h] BYREF
  _QWORD v44[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  int v45; // [rsp+F0h] [rbp-188h]
  int v46; // [rsp+F4h] [rbp-184h]
  __int64 v47; // [rsp+F8h] [rbp-180h]
  __int64 v48; // [rsp+100h] [rbp-178h]
  __int64 *v49; // [rsp+108h] [rbp-170h]
  __int64 v50[30]; // [rsp+110h] [rbp-168h] BYREF
  __int64 v51; // [rsp+200h] [rbp-78h]
  __int64 v52; // [rsp+210h] [rbp-68h] BYREF
  _BYTE v53[32]; // [rsp+218h] [rbp-60h] BYREF
  __int64 v54; // [rsp+238h] [rbp-40h]
  __int64 v55; // [rsp+280h] [rbp+8h]
  char v56; // [rsp+280h] [rbp+8h]
  char v57; // [rsp+290h] [rbp+18h]
  __int64 v58; // [rsp+298h] [rbp+20h]

  memset(v53, 0, sizeof(v53));
  v54 = 0LL;
  *(_QWORD *)v33 = 0LL;
  memset(Event, 0, 32);
  v57 = 0;
  v30 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v5 = NtfsInitializeTopLevelIrp((__int64)v53, 0, VcbFromIrp);
    v42 = v5;
    IoIsOperationSynchronous((PIRP)a2);
    v6 = NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)v33);
    v8 = v6;
    v31 = v6;
    if ( v6 < 0 )
    {
      v19 = v6;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v6 < 0xFFFFFFED
        && v6 != -1073741802
        && (unsigned int)(v6 + 2147483643) > 1
        && v6 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 656783LL);
      }
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v31, v7, 0);
      return v19;
    }
    KeEnterCriticalRegion();
    v9 = 1;
    LODWORD(v34) = 1;
    v10 = v5;
    v11 = *(_QWORD *)v33;
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v33, v10);
    KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
    while ( 1 )
    {
      memset(v50, 0, sizeof(v50));
      v50[22] = *(_QWORD *)(a2 + 184);
      if ( v8 == -1073741432 )
        NtfsCheckpointForLogFileFull(v11);
      if ( v11 )
        NtfsPreRequestProcessingExtend(v11, v8);
      v50[7] = (__int64)Event;
      *(_DWORD *)(v11 + 12) |= 0x10002u;
      if ( (*(_DWORD *)(v11 + 12) & 0x200) != 0 )
      {
        v8 = NtfsCommonVolumeOpen(v11, a2);
        v32 = v8;
      }
      else
      {
        TxfMarshalTransactionForCreate(v11, (__int64)v50);
        v51 = *(_QWORD *)(a2 + 184);
        if ( (*(_BYTE *)(v51 + 2) & 0x10) != 0 )
          v30 = 1;
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
          v12 = NtfsCommonCreateOnNewStack(v11, a2, v50);
        else
          v12 = NtfsCommonCreate(v11, (PIRP)a2, (__int64)v50);
        v32 = v12;
        v8 = v12;
        if ( v12 == 871 )
        {
          *(_DWORD *)(v11 + 4) |= 0x400u;
          v11 = *(_QWORD *)v33;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v33, v12, 656896LL);
          NtfsExtendedCompleteRequestInternal(v11, 0LL, 871, 0LL, 1);
          NtfsWaitForOplockCompletionEvent(v11, (_IRP *)a2, v50[13], (struct _KEVENT *)(v50[7] + 8), 4, 1);
          *(_BYTE *)(v50[22] + 3) &= ~1u;
          v8 = 871;
        }
      }
      if ( v8 != -1073741608 && v8 != -1073741432 && v8 != 871 )
        break;
      if ( v50[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v50[23]);
        v50[23] = 0LL;
      }
    }
    if ( v8 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v8 = *(_DWORD *)(a2 + 48);
      v32 = v8;
      v50[22] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v50[22] + 3) &= ~1u;
    }
    if ( qword_1C00973C0 )
    {
      if ( (*(_DWORD *)(v11 + 12) & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( !*((_BYTE *)TopLevelIrp + 2) )
        {
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
        }
        *(_DWORD *)(v11 + 12) &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      v16 = *(_QWORD *)(a2 + 184);
      v50[22] = v16;
      if ( v50[21] )
      {
        v37 = 0LL;
        v41 = 0LL;
        v40 = 0LL;
        v55 = 0LL;
        v21 = 0;
        NtfsDecodeFileObject(v11, *(_QWORD *)(v16 + 48), (__int64)&v37, &v52, (__int64)&v41, (__int64)&v40, 0);
        v22 = v37;
        if ( v37 )
        {
          v55 = *(_QWORD *)(v37 + 224);
          v21 = (*(unsigned __int8 *)(v37 + 24) >> 4) & 1;
        }
        v38 = 0LL;
        v39 = 0LL;
        IoGetStackLimits(&v39, &v38);
        if ( (unsigned __int64)&v38 - v39 > 0x4800 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, _QWORD, int, int, __int64, __int64, __int64 *))qword_1C00973C0)(
                  a1,
                  v55,
                  a2,
                  *(_QWORD *)(v50[22] + 48),
                  v8,
                  v21,
                  v22 + 7912,
                  v22 + 24,
                  &v50[21]);
        }
        else
        {
          v44[0] = a1;
          v44[1] = v55;
          v44[2] = a2;
          v44[3] = *(_QWORD *)(v50[22] + 48);
          v45 = v8;
          v46 = v21;
          v47 = v22 + 7912;
          v48 = v22 + 24;
          v49 = &v50[21];
          v17 = NtfsPostCreateOnNewStack(v11, a2, v44);
        }
      }
      else
      {
        v17 = v8;
      }
      if ( v30 && (dword_1C0097350 & 0x2000) != 0 && v8 >= 0 && v8 != 260 )
      {
        NtfsSetupPagingFileEncryption(v15, *(_QWORD *)(v11 + 96), v50[13], a2, a1);
        v57 = 1;
      }
      if ( v17 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50[22] + 8) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v23 = *(_QWORD *)(v50[22] + 48);
        v24 = *(_QWORD *)(v23 + 24);
        v25 = *(_QWORD *)(v23 + 32);
        v34 = v25;
        v56 = *(_BYTE *)(v23 + 76);
        v58 = 0LL;
        if ( v24 && v25 )
          v58 = *(_QWORD *)(v25 + 72);
        v17 = 0;
        KeEnterCriticalRegion();
        if ( v24 )
        {
          NtfsAcquireResourceExclusive(v26, v24, 1u);
          if ( (v50[19] & 0x4000000000LL) != 0 )
          {
            v27 = 1LL;
          }
          else
          {
            v27 = 0LL;
            if ( *(_BYTE *)(v34 + 88) == 4 )
              v27 = 2LL;
          }
          NtfsRemoveShareAccess(*(_QWORD *)(v50[22] + 48), v27, v24, v58);
        }
        *(_BYTE *)(*(_QWORD *)(v50[22] + 48) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v50[22] + 48) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v50[22] + 48) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v50[22] + 48) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v50[22] + 48) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v50[22] + 48) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50[22] + 8) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v24 )
        {
          if ( v56 )
          {
            if ( (v50[19] & 0x4000000000LL) != 0 )
            {
              v28 = 1;
            }
            else
            {
              v28 = 0;
              if ( *(_BYTE *)(v34 + 88) == 4 )
                v28 = 2;
            }
            v17 = NtfsCheckShareAccess(
                    0x10000,
                    *(unsigned __int16 *)(v50[22] + 26),
                    *(_QWORD *)(v50[22] + 48),
                    v28,
                    v24,
                    v58,
                    1);
          }
          if ( *(_WORD *)v24 == 1794 )
            v29 = (struct _ERESOURCE *)(*(_QWORD *)(v24 + 104) + 64LL);
          else
            v29 = *(struct _ERESOURCE **)(v24 + 8);
          ExReleaseResourceLite(v29);
        }
        KeLeaveCriticalRegion();
      }
      v9 = 0;
    }
    else
    {
      v17 = 0;
    }
    *(_DWORD *)(v11 + 12) &= ~0x40u;
    if ( v8 >= 0 && v17 < 0 )
    {
      v18 = 1;
    }
    else
    {
      v18 = 0;
      if ( (v50[20] & 5) == 0 )
      {
LABEL_37:
        if ( v18 )
        {
          v8 = v17;
          v32 = v17;
        }
        if ( v8 >= 0 && v57 )
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 96) + 6664LL));
        *(_DWORD *)(v11 + 12) &= ~0x10000u;
        v19 = v32;
        if ( NtfsStatusDebugFlags
          && v32
          && v32 != 294
          && v32 - 298 > 1
          && v32 < 0xFFFFFFED
          && v32 != -1073741608
          && v32 != -1073741802
          && v32 + 2147483643 > 1
          && v32 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v33, v32, 657360LL);
        }
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v33, a2, v32, v13, (v32 & 0x80000000) == 0);
        if ( v50[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v50[23]);
          v50[23] = 0LL;
        }
        if ( v9 )
          KeLeaveCriticalRegion();
        return v19;
      }
    }
    if ( !v9 )
    {
      KeEnterCriticalRegion();
      v9 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel(v11, v42);
    if ( v8 >= 0 && v8 != 260 )
      NtfsPostProcessEncryptedCreate(v11, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v50[20]), v18);
    goto LABEL_37;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
