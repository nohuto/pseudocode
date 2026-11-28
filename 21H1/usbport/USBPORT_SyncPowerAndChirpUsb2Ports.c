/*
 * XREFs of USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002848
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C0002778 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_Wait @ 0x1C0008854 (USBPORT_Wait.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00092F0 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000CC90 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_SyncPowerAndChirpUsb2Ports(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rdx
  __int64 v5; // r15
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // r12d
  unsigned __int16 v9; // di
  int RootHubPortStatus; // eax
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int *CompanionControllers; // rax
  __int64 v15; // rcx
  unsigned int *v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  signed __int32 v19; // edx
  __int64 v20; // r8
  signed __int32 v21; // edx
  __int64 v22; // rcx
  __int64 v24; // r9
  __int64 v25; // r8
  KIRQL v26; // bl
  KIRQL v27; // bl
  bool v28; // zf
  ULONG_PTR v29; // r15
  KIRQL v30; // al
  KSPIN_LOCK *v31; // rcx
  int v32; // eax
  unsigned __int16 v33; // di
  PVOID v34; // rsi
  unsigned int v35; // r12d
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  KIRQL v39; // bl
  __int64 v40; // r8
  unsigned int v41; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v42; // [rsp+24h] [rbp-4Ch]
  int v43; // [rsp+28h] [rbp-48h]
  int v44; // [rsp+2Ch] [rbp-44h]
  int v45; // [rsp+30h] [rbp-40h]
  unsigned int v46; // [rsp+34h] [rbp-3Ch]
  PVOID Object; // [rsp+38h] [rbp-38h]
  unsigned int *v48; // [rsp+40h] [rbp-30h]
  ULONG_PTR v49; // [rsp+48h] [rbp-28h]
  __int128 v50; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v49 = v1;
  v41 = 0;
  v50 = 0LL;
  v43 = 0;
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 555828035;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v3);
    return 5LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v3);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v50);
    v4 = *(_QWORD *)(a1 + 64);
    v5 = (unsigned int)v50;
    v6 = 0;
    v44 = v50;
    if ( *(_QWORD *)(v4 + 40) )
    {
      v7 = *(_QWORD *)(v4 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
      *(_DWORD *)v7 = 2003845955;
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = v5;
    }
    v8 = 0;
    if ( (_DWORD)v5 )
    {
      v9 = 1;
      do
      {
        RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v9, &v41);
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v4 = *(_QWORD *)(v11 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
          *(_QWORD *)(v4 + 16) = (unsigned __int16)(v9 - 1);
          *(_DWORD *)v4 = 1131571299;
          *(_QWORD *)(v4 + 8) = 0LL;
          *(_QWORD *)(v4 + 24) = v41;
        }
        if ( !RootHubPortStatus )
        {
          v12 = v41;
          if ( (v41 & 0x100) == 0 )
          {
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v9);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v26);
            v12 = v41;
            ++v8;
          }
          if ( (v12 & 0x80000) != 0 )
          {
            v43 = 1;
            v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v9);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v27);
          }
          LODWORD(v5) = v44;
        }
        ++v9;
        v6 = 0;
      }
      while ( (unsigned __int16)(v9 - 1) < (unsigned int)v5 );
      if ( v8 )
        USBPORT_Wait(1LL, 100LL);
      if ( v43 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    LOBYTE(v4) = 1;
    v42 = 0;
    v13 = 0;
    CompanionControllers = (unsigned int *)USBPORT_FindCompanionControllers(a1, v4);
    v48 = CompanionControllers;
    v16 = CompanionControllers;
    if ( CompanionControllers )
    {
      v28 = *CompanionControllers == 0;
      v45 = 0;
      if ( !v28 )
      {
        do
        {
          Object = *(PVOID *)&v16[2 * v6 + 2];
          v29 = *((_QWORD *)Object + 8);
          USBPORT_AssertSig(v29);
          v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 4696));
          v31 = (KSPIN_LOCK *)(v29 + 4696);
          if ( (*(_DWORD *)(v29 + 1676) & 6) != 0 )
          {
            KeReleaseSpinLock(v31, v30);
          }
          else
          {
            KeReleaseSpinLock(v31, v30);
            (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v29 + 1096) + 304LL))(
              *(_QWORD *)(v29 + 1088),
              &v50);
            v32 = v50;
            v46 = v50;
            if ( v43 )
              *(_DWORD *)(v29 + 1676) |= 0x20u;
            v33 = 0;
            if ( v32 )
            {
              v34 = Object;
              v35 = v42;
              do
              {
                LOWORD(v42) = v33 + 1;
                v36 = USBPORT_GetRootHubPortStatus(v29, (unsigned __int16)(v33 + 1), &v41);
                v37 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v37 + 40) )
                {
                  v38 = *(_QWORD *)(v37 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
                  *(_DWORD *)v38 = 1114794083;
                  *(_QWORD *)(v38 + 8) = v34;
                  *(_QWORD *)(v38 + 16) = v33;
                  *(_QWORD *)(v38 + 24) = v41;
                }
                if ( !v36 && (v41 & 0x100) == 0 )
                {
                  v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 4704));
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v29 + 1096) + 344LL))(
                    *(_QWORD *)(v29 + 1088),
                    (unsigned __int16)v42);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 4704), v39);
                  ++v35;
                }
                v33 = v42;
              }
              while ( (unsigned __int16)v42 < v46 );
              v6 = v45;
              v42 = v35;
              v16 = v48;
            }
          }
          ObfDereferenceObject(Object);
          v45 = ++v6;
        }
        while ( v6 < *v16 );
        v1 = v49;
        v13 = v42;
        LODWORD(v5) = v44;
      }
      ExFreePoolWithTag(v16, 0x70627375u);
      LOWORD(v6) = 0;
    }
    if ( v13 )
    {
      v40 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v40 + 40) )
      {
        v15 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v15 = 1098016867;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = v13;
      }
      USBPORT_Wait(v15, 100LL);
    }
    else
    {
      USBPORT_Wait(v15, 50LL);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 1886546019;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
    }
    if ( (_DWORD)v5 )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
          break;
        v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
        v20 = *(_QWORD *)(a1 + 64);
        v21 = v19 + 1;
        if ( *(_QWORD *)(v20 + 40) )
        {
          v22 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_QWORD *)(v22 + 16) = v21;
          *(_DWORD *)v22 = 829581411;
          *(_QWORD *)(v22 + 24) = (unsigned __int16)v6 + 1LL;
          *(_QWORD *)(v22 + 8) = 0LL;
        }
        LOWORD(v6) = v6 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(v1 + 1096) + 616LL))(
          *(_QWORD *)(v1 + 1088),
          (unsigned __int16)v6,
          v20,
          0LL);
        _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
      }
      while ( (unsigned __int16)v6 < (unsigned int)v5 );
    }
    return 0LL;
  }
}
