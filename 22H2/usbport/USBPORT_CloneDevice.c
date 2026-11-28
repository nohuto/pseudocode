/*
 * XREFs of USBPORT_CloneDevice @ 0x1C0005F5C
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0005E60 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00064D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x1C0006604 (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0006750 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C0006C44 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_iShiftReferenceTt @ 0x1C0007204 (USBPORT_iShiftReferenceTt.c)
 *     MPf_SetEndpointStatus @ 0x1C000782C (MPf_SetEndpointStatus.c)
 *     MPx_OpenEndpoint @ 0x1C000989C (MPx_OpenEndpoint.c)
 *     MPf_QueryEndpointRequirements @ 0x1C00099A8 (MPf_QueryEndpointRequirements.c)
 *     USBPORT_AddPipeHandle @ 0x1C000A4DC (USBPORT_AddPipeHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000DAE0 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0018660 (USBPORT_NeoValidDeviceHandle.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     MPf_PokeEndpoint @ 0x1C00312F4 (MPf_PokeEndpoint.c)
 *     MPf_SetEndpointDataToggle @ 0x1C0031814 (MPf_SetEndpointDataToggle.c)
 *     MPf_UsbxPokeEndpoint @ 0x1C0031BC4 (MPf_UsbxPokeEndpoint.c)
 *     USBPORT_DereferenceTt @ 0x1C003CDA8 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_CloneDevice(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  const void *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // r12
  _QWORD *v17; // r14
  _QWORD **v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  _QWORD *v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  ULONG_PTR v25; // rcx
  ULONG_PTR v26; // r14
  __int64 *v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  bool v34; // zf
  _QWORD *v35; // rdi
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rdx
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // [rsp+20h] [rbp-30h]
  ULONG_PTR v48; // [rsp+40h] [rbp-10h]
  __int64 v49; // [rsp+48h] [rbp-8h] BYREF
  __int64 v50; // [rsp+90h] [rbp+40h] BYREF
  __int64 v51; // [rsp+A8h] [rbp+58h]

  v3 = *(_QWORD *)(a1 + 64);
  LODWORD(v50) = 0;
  v51 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( !(unsigned __int8)USBPORT_NeoValidDeviceHandle(a1, a2, a3, 0)
    || !(unsigned __int8)USBPORT_NeoValidDeviceHandle(a1, a3, v9, 0) )
  {
    return 3221225629LL;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 728656963;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  v12 = (const void *)(a2 + 529);
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) == 0 )
    v12 = (const void *)(a2 + 132);
  if ( RtlCompareMemory((const void *)(a3 + 132), v12, 0x12uLL) != 18 )
    return 3221225473LL;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  USBPORT_RemoveDeviceHandle(a1, a2, 6LL, 0LL, 0);
  v13 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v13;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v14 = *(_QWORD *)(v13 + 8);
    LOWORD(v51) = 2304;
    HIDWORD(v51) = 0;
    WORD1(v51) = *(unsigned __int8 *)(v14 + 5);
    USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v50);
    if ( (int)v50 < 0 )
      v7 = USBPORT_SetUSBDError(0LL, (unsigned int)v50);
    if ( *(_QWORD *)(a2 + 72) && v7 >= 0 )
    {
      v15 = 0LL;
      v16 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
      if ( (_QWORD *)*v16 != v16 )
        v15 = (_QWORD *)*v16;
      for ( ; v15; v15 = (_QWORD *)*v15 )
      {
        if ( v15 == v16 )
          break;
        USBPORT_AssertSig((ULONG_PTR)(v15 - 1));
        if ( *((_BYTE *)v15 + 16) )
        {
          WORD1(v51) = *((unsigned __int8 *)v15 + 23);
          HIDWORD(v51) = *((unsigned __int8 *)v15 + 22);
          LOWORD(v51) = 2817;
          v42 = USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v50);
          v43 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v43 + 40) )
          {
            v44 = *(_QWORD *)(v43 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
            *(_DWORD *)v44 = 843467123;
            *(_QWORD *)(v44 + 8) = v42;
            *(_QWORD *)(v44 + 16) = *((unsigned __int8 *)v15 + 23);
            *(_QWORD *)(v44 + 24) = *((unsigned __int8 *)v15 + 22);
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v17 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v17 != v17 )
    {
      v35 = *(_QWORD **)(a2 + 208);
      if ( (_QWORD *)*v35 != v17
        || (v36 = (_QWORD *)v35[1], (_QWORD *)*v36 != v35)
        || (*(_QWORD *)(a2 + 208) = v36,
            *v36 = v17,
            USBPORT_AssertSig((ULONG_PTR)(v35 - 2)),
            *((_WORD *)v35 - 4) = *(_WORD *)(a3 + 4),
            v37 = (_QWORD *)(a3 + 200),
            v38 = *(_QWORD *)(a3 + 200),
            *(_QWORD *)(v38 + 8) != a3 + 200) )
      {
LABEL_77:
        __fastfail(3u);
      }
      *v35 = v38;
      v35[1] = v37;
      *(_QWORD *)(v38 + 8) = v35;
      *v37 = v35;
      USBPORT_iShiftReferenceTt(a1, v35 - 2, a2, a3);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_23:
  v18 = (_QWORD **)(a2 + 176);
  while ( 1 )
  {
    v19 = *v18;
    if ( *v18 == v18 )
      break;
    v48 = 0LL;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v48 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig(v48);
    }
    v20 = *(_QWORD *)(a1 + 64);
    v21 = v19 - 4;
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v22 = 1162759235;
      *(_QWORD *)(v22 + 8) = v21;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v19 - 4));
    v23 = *v19;
    if ( *(_QWORD **)(*v19 + 8LL) != v19 )
      goto LABEL_77;
    v24 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v24 != v19 )
      goto LABEL_77;
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    *v19 = 0LL;
    v18 = (_QWORD **)(a2 + 176);
    v21[5] = 0LL;
    if ( v21 != (_QWORD *)(a2 + 80) )
    {
      USBPORT_AddPipeHandle(a3, v19 - 4);
      v18 = (_QWORD **)(a2 + 176);
      if ( (*((_DWORD *)v21 + 3) & 2) == 0 )
      {
        v25 = v21[3];
        v18 = (_QWORD **)(a2 + 176);
        if ( v25 != 235802126 )
        {
          v26 = USBPORT_EndpointFromHandle(v25);
          USBPORT_AssertSig(v26);
          v27 = (__int64 *)(v3 + 992);
          *(_WORD *)(v26 + 424) = *(_WORD *)(a3 + 4);
          v28 = 2LL;
          do
          {
            v29 = *v27;
            if ( *v27 )
            {
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v29 + 8) )
                *(_DWORD *)(v29 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v27 + 12) )
                *(_DWORD *)(*v27 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v27;
            --v28;
          }
          while ( v28 );
          v30 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_DWORD *)v31 = 827214915;
            *(_QWORD *)(v31 + 8) = v26;
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = 0LL;
          }
          if ( (unsigned int)USBPORT_SetGlobalEndpointState(a1, v26, 17LL) != 11 )
          {
            v45 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v45 + 40) )
            {
              v46 = *(_QWORD *)(v45 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
              *(_DWORD *)v46 = 844262499;
              *(_QWORD *)(v46 + 8) = v21;
              *(_QWORD *)(v46 + 16) = v26;
              *(_QWORD *)(v46 + 24) = 0LL;
            }
            if ( v48 )
              *(_WORD *)(v26 + 480) = *(_WORD *)(v48 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              MPf_UsbxPokeEndpoint(v3, v26, *(_QWORD *)(v26 + 64));
            else
              MPf_PokeEndpoint(v3, v26);
            MPf_SetEndpointDataToggle(v3, v26);
            MPf_SetEndpointStatus(v3, v26);
            goto LABEL_23;
          }
          v49 = 0LL;
          if ( v48 )
            *(_WORD *)(v26 + 480) = *(_WORD *)(v48 + 8);
          memset((void *)(v26 + 712), 0, *(unsigned int *)(v26 + 704));
          memset(*(void **)(v26 + 456), 0, *(unsigned int *)(v26 + 468));
          v32 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v32 + 40) )
          {
            v33 = *(_QWORD *)(v32 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
            *(_QWORD *)(v33 + 24) = 0LL;
            *(_DWORD *)v33 = 1330801763;
            *(_QWORD *)(v33 + 8) = v21;
            *(_QWORD *)(v33 + 16) = v26;
          }
          if ( (*(_DWORD *)(v3 + 1320) & 0x400) == 0 )
            MPf_QueryEndpointRequirements(v3, v26, &v49);
          v34 = (unsigned int)MPx_OpenEndpoint(v3, v26) == 0;
          v18 = (_QWORD **)(a2 + 176);
          if ( v34 )
          {
            USBPORT_SetGlobalEndpointState(a1, v26, 7LL);
            USBPORT_SetGlobalEndpointState(a1, v26, 4LL);
            goto LABEL_23;
          }
        }
      }
    }
  }
  USBPORT_AddPipeHandle(a2, a2 + 80);
  USBPORT_ClosePipe(a2, a1, a2 + 80);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  USBPORT_ShiftBusContextDeviceHandleReference(a1, a2, a3);
  v39 = *(_QWORD *)(a2 + 64);
  if ( v39 )
  {
    LOBYTE(v47) = 0;
    USBPORT_DereferenceDeviceHandle(a1, v39, a2, 1651001427LL, v47);
  }
  v40 = *(_QWORD *)(a2 + 56);
  if ( v40 )
    USBPORT_DereferenceTt(a1, v40, a2, 1414821476LL);
  USBPORT_DeleteDeviceHandle(a1, a2, 7LL);
  return 0LL;
}
