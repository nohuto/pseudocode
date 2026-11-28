/*
 * XREFs of USBPORT_RootHub_PortRequest @ 0x1C000A8B4
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x1C000E300 (USBPORT_RootHub_ClassCommand.c)
 * Callees:
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0009214 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C000AAB0 (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AAC4 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_RootHub_PortRequest(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // r14
  __int64 RootHubPdoExt; // rax
  __int64 v8; // rsi
  __int64 (__fastcall **v9)(_QWORD, _QWORD, _QWORD, _QWORD); // rbp
  __int64 v10; // r13
  KIRQL v11; // al
  __int64 v12; // r8
  unsigned int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v8 = *(unsigned __int16 *)(a2 + 4);
  v9 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 1096);
  v10 = RootHubPdoExt;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  LOBYTE(v14) = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1296257906;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  if ( !(_WORD)v8 || (unsigned __int16)v8 > *(unsigned __int8 *)(*(_QWORD *)(v10 + 1064) + 2LL) )
  {
    v20 = 2;
    goto LABEL_17;
  }
  if ( *(_BYTE *)(v3 + 6004) )
  {
    if ( (unsigned int)v8 > 0x10 )
      goto LABEL_16;
    if ( a3 > 6 )
    {
      v28 = a3 - 7;
      if ( !v28 )
        goto LABEL_16;
      v27 = v28 - 1;
      if ( !v27 )
        goto LABEL_24;
    }
    else
    {
      if ( a3 == 6 )
        goto LABEL_16;
      if ( !a3 )
        goto LABEL_16;
      v26 = a3 - 1;
      if ( !v26 )
        goto LABEL_16;
      v27 = v26 - 1;
      if ( !v27 )
        goto LABEL_16;
    }
    v29 = v27 - 1;
    if ( !v29 || (unsigned int)(v29 - 1) < 2 )
      goto LABEL_16;
    goto LABEL_40;
  }
  if ( a3 > 6 )
  {
    v22 = a3 - 7;
    if ( !v22 )
    {
      v19 = v9[49](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
      goto LABEL_15;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
      {
        v19 = v9[51](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_15;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v19 = v9[52](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_15;
      }
      if ( v25 == 1 )
      {
        v19 = v9[53](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_15;
      }
LABEL_40:
      v13 = 5;
      goto LABEL_16;
    }
    if ( (unsigned int)v8 > 0x10 )
    {
LABEL_25:
      v19 = v9[50](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
      goto LABEL_15;
    }
LABEL_24:
    *(_DWORD *)(v3 + 4 * v8 + 6004) &= ~0x10000u;
    goto LABEL_25;
  }
  if ( a3 == 6 )
  {
    v19 = v9[48](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v19 = v9[42](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
    goto LABEL_15;
  }
  v16 = a3 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( !v17 )
    {
      v19 = v9[44](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
      goto LABEL_15;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v19 = v9[45](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
LABEL_15:
      v13 = v19;
      goto LABEL_16;
    }
    v30 = v18 - 1;
    if ( !v30 )
    {
      v19 = v9[46](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
      goto LABEL_15;
    }
    if ( v30 == 1 )
    {
      v19 = v9[47](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
      goto LABEL_15;
    }
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) == 0 )
  {
    v19 = v9[43](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
    goto LABEL_15;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v11);
  v13 = USBPORT_RootHub_PowerUsb2Port(a1, v8);
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
LABEL_16:
  v20 = USBPORT_MiniportStatus_TO_RHStatus(v13);
LABEL_17:
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v14);
  return v20;
}
