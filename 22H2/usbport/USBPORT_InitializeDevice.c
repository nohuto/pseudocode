/*
 * XREFs of USBPORT_InitializeDevice @ 0x1C000950C
 * Callers:
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0007D60 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00064D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0006750 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AllocateUsbAddress @ 0x1C00084A0 (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_Wait @ 0x1C0008854 (USBPORT_Wait.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0008A9C (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_PokeEndpoint @ 0x1C000A060 (USBPORT_PokeEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CD54 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003CDA8 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_InitializeDevice(ULONG_PTR BugCheckParameter2, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  ULONG_PTR v7; // r13
  int v8; // r14d
  __int64 v9; // rdx
  signed __int32 v10; // eax
  __int64 v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  _BYTE *v15; // r13
  unsigned __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  KIRQL v19; // bl
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int16 v24; // dx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-38h]
  ULONG_PTR v28; // [rsp+48h] [rbp-10h]
  unsigned __int16 v29; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+60h]

  v29 = 0;
  v4 = 0LL;
  v32 = 0LL;
  if ( a3 )
  {
    memset((void *)(a3 + 24), 0, 0x40uLL);
    *(_DWORD *)(a3 + 4) = 0;
  }
  v28 = a2[8];
  USBPORT_AssertSig(v28);
  v7 = USBPORT_EndpointFromHandle(*(_QWORD *)(BugCheckParameter2 + 104));
  USBPORT_AssertSig(v7);
  v8 = USBPORT_AllocateUsbAddress((__int64)a2, &v29);
  if ( v8 < 0 )
  {
    LOWORD(v11) = v29;
    *(_WORD *)(BugCheckParameter2 + 4) = 0;
  }
  else
  {
    v9 = a2[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      v11 = v29;
      v12 = *(_QWORD *)(v9 + 40) + 32LL * ((unsigned int)v10 & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v12 = 1632781377;
      *(_QWORD *)(v12 + 8) = BugCheckParameter2;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = v11;
    }
    else
    {
      LOWORD(v11) = v29;
    }
    HIDWORD(v32) = 0;
    LOWORD(v32) = 1280;
    WORD1(v32) = v11;
    v13 = USBPORT_SendCommand(BugCheckParameter2, 0, 0LL, 0LL);
    v4 = v32;
    v8 = v13;
    *(_DWORD *)(BugCheckParameter2 + 524) = (unsigned __int16)v11;
    *(_WORD *)(BugCheckParameter2 + 4) = v11;
  }
  if ( (v8 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_DWORD *)(a3 + 4) = 1;
    *(_DWORD *)(a3 + 16) = v8;
    *(_QWORD *)(a3 + 24) = v4;
  }
  if ( v8 < 0 )
    goto LABEL_35;
  *(_WORD *)(v7 + 428) = *(unsigned __int8 *)(BugCheckParameter2 + 139);
  *(_WORD *)(v7 + 424) = v11;
  v14 = USBPORT_PokeEndpoint(a2, v7);
  v8 = v14;
  if ( (v14 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_DWORD *)(a3 + 4) = 2;
    *(_DWORD *)(a3 + 16) = v14;
  }
  if ( v14 < 0 )
    goto LABEL_35;
  LODWORD(v31) = -1;
  LODWORD(v30) = 0;
  USBPORT_Wait(3221225472LL, 0xAu);
  v15 = (_BYTE *)(BugCheckParameter2 + 132);
  v16 = USBPORT_SendCommand(BugCheckParameter2, 18, (__int64)&v30, (__int64)&v31);
  v17 = v30;
  v8 = v16;
  if ( (v16 & 0x80000000) == 0LL && (_DWORD)v30 != 18
    || *v15 < 0x12u
    || *(_BYTE *)(BugCheckParameter2 + 133) != 1
    || (LOBYTE(v16) = *(_BYTE *)(BugCheckParameter2 + 139) - 8, (unsigned __int8)v16 > 0x38u)
    || (v18 = 0x100000001000101LL, !_bittest64(&v18, v16)) )
  {
    v8 = -1073741668;
  }
  if ( a3 && (v8 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)(a3 + 20) = v31;
    *(_DWORD *)(a3 + 12) = (unsigned __int16)v11;
    *(_DWORD *)(a3 + 4) = 3;
    *(_DWORD *)(a3 + 8) = v17;
    *(_DWORD *)(a3 + 16) = v8;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)v15;
    *(_WORD *)(a3 + 40) = *(_WORD *)(BugCheckParameter2 + 148);
  }
  if ( v8 < 0 )
  {
LABEL_35:
    USBPORT_ClosePipe(BugCheckParameter2, a2, BugCheckParameter2 + 80);
    v24 = *(_WORD *)(BugCheckParameter2 + 4);
    if ( v24 )
    {
      USBPORT_FreeUsbAddress((__int64)a2, v24);
      *(_WORD *)(BugCheckParameter2 + 4) = 0;
    }
    v25 = *(_QWORD *)(BugCheckParameter2 + 64);
    if ( v25 )
    {
      LOBYTE(v27) = 0;
      USBPORT_DereferenceDeviceHandle(a2, v25, BugCheckParameter2, 1651001427LL, v27);
    }
    v26 = *(_QWORD *)(BugCheckParameter2 + 56);
    if ( v26 )
      USBPORT_DereferenceTt(a2, v26, BugCheckParameter2, 1414821476LL);
    USBPORT_DeleteDeviceHandle((__int64)a2, BugCheckParameter2, 3u);
  }
  else
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 128) == 2 && *(_BYTE *)(BugCheckParameter2 + 136) == 9 )
      _InterlockedOr((volatile signed __int32 *)(BugCheckParameter2 + 152), 0x10u);
    *(_WORD *)(BugCheckParameter2 + 488) = *(_WORD *)(BugCheckParameter2 + 140);
    *(_WORD *)(BugCheckParameter2 + 490) = *(_WORD *)(BugCheckParameter2 + 142);
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 4672));
    USBPORT_SetDeviceHandleState(a2, BugCheckParameter2, 4LL, 4LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v28 + 4672), v19);
    USBPORT_EtwWriteHcDeviceData1(
      (__int64)a2,
      BugCheckParameter2,
      &USBPORT_ETW_EVENT_DEVICE_INITIALIZE,
      v20,
      BugCheckParameter2 + 132);
  }
  v21 = a2[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1147760233;
    *(_QWORD *)(v22 + 8) = BugCheckParameter2;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = v8;
  }
  return (unsigned int)v8;
}
