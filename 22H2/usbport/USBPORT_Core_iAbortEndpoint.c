/*
 * XREFs of USBPORT_Core_iAbortEndpoint @ 0x1C0005044
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F74 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_AxCsqInsertIrpEx @ 0x1C0037650 (USBPORT_AxCsqInsertIrpEx.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0005A00 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B1D4 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

unsigned __int8 __fastcall USBPORT_Core_iAbortEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int8 v5; // r12
  __int64 v6; // rcx
  _QWORD *v7; // r15
  __int64 v8; // r13
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rsi
  ULONG_PTR v21; // rax
  __int64 v22; // rdx
  ULONG_PTR v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  _QWORD *v30; // rbx
  _QWORD *v31; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = 1;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v6 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v6 = 812212833;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  USBPORT_AssertSig((ULONG_PTR)a2);
  v7 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v7);
  v8 = USBPORT_EndpointFromHandle(a2[15]);
  v9 = v7 + 554;
  v10 = (_QWORD *)v7[554];
  while ( v10 != v9 )
  {
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 828990049;
      *(_QWORD *)(v19 + 8) = v10;
      *(_QWORD *)(v19 + 16) = *(_QWORD *)(v8 + 56);
      *(_QWORD *)(v19 + 24) = 0LL;
    }
    if ( *(_QWORD *)(v8 + 56) )
    {
      v5 = 0;
      goto LABEL_10;
    }
    v20 = v10 - 2;
    USBPORT_AssertSig((ULONG_PTR)(v10 - 2));
    v21 = USBPORT_EndpointFromHandle(v10[53]);
    v22 = *(_QWORD *)(a1 + 64);
    v23 = v21;
    if ( *(_QWORD *)(v22 + 40) )
    {
      v24 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_QWORD *)(v24 + 24) = 0LL;
      *(_DWORD *)v24 = 845767265;
      *(_QWORD *)(v24 + 8) = v20;
      *(_QWORD *)(v24 + 16) = v21;
    }
    USBPORT_AssertSig(v21);
    if ( v23 == v8 && *((_DWORD *)v20 + 13) != 2 )
    {
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 862544481;
        *(_QWORD *)(v26 + 8) = a2;
        *(_QWORD *)(v26 + 16) = v20;
        *(_QWORD *)(v26 + 24) = 0LL;
      }
      v27 = (_QWORD *)a2[20];
      v28 = v20 + 41;
      if ( (_QWORD *)*v27 != a2 + 19 )
        goto LABEL_30;
      v20[42] = v27;
      *v28 = a2 + 19;
      *v27 = v28;
      a2[20] = v28;
      v20[43] = a2;
      USBPORT_Core_iCancelPriorityTransfer(a1, v10 - 2);
    }
    v10 = (_QWORD *)*v10;
    v9 = v7 + 554;
  }
  *(_QWORD *)(v8 + 56) = a2;
  v11 = *(_QWORD *)(a1 + 64);
  if ( (_QWORD *)a2[19] == a2 + 19 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 879321697;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = (_QWORD *)v7[568];
    v14 = a2 + 4;
    if ( (_QWORD *)*v13 == v7 + 567 )
    {
      a2[5] = v13;
      *v14 = v7 + 567;
      *v13 = v14;
      v7[568] = v14;
      a2[2] = 0LL;
      a2[3] = 0LL;
      *(_QWORD *)(v8 + 56) = 0LL;
      USBPORT_Xdpc_iSignal(a1, v7 + 489);
      goto LABEL_10;
    }
LABEL_30:
    __fastfail(3u);
  }
  if ( *(_QWORD *)(v11 + 40) )
  {
    v29 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v29 = 912876129;
    *(_QWORD *)(v29 + 8) = a2;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  v30 = a2 + 2;
  v31 = (_QWORD *)v7[566];
  if ( (_QWORD *)*v31 != v7 + 565 )
    goto LABEL_30;
  *v30 = v7 + 565;
  v30[1] = v31;
  *v31 = v30;
  v7[566] = v30;
LABEL_10:
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 896098913;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = v5;
  }
  return v5;
}
