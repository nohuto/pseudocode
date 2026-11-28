/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0088320
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A6A30 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     FlpValidateNetBufferListChain @ 0x1C00884B0 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0088C30 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C016B5C4 (NetioEtwTraceNblOobInfo.c)
 *     FlpLogPacketDiscard @ 0x1C01A4B4C (FlpLogPacketDiscard.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01BFD54 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BFDD0 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter, __int64 a2)
{
  __int64 v2; // r13
  _QWORD *v3; // rdi
  _DWORD *v4; // r14
  __int64 v5; // rbx
  int v6; // r12d
  int v7; // esi
  bool v8; // r15
  int v9; // eax
  ULONG v10; // eax
  ULONG v11; // edi
  int v12; // r8d
  int v13; // edi
  _QWORD *v14; // rdx
  _QWORD *v15; // rsi
  __int64 *v16; // r13
  _BYTE *DataBuffer; // rax
  int v18; // r8d
  __int64 *v19; // rax
  __int64 **v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  char *v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdx
  int v26; // r8d
  __int64 v27; // rdi
  char v28; // [rsp+40h] [rbp-C0h]
  _QWORD *v29; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Count; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v34; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  char Storage[96]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = Parameter[5];
  v3 = (_QWORD *)Parameter[1];
  v4 = (_DWORD *)Parameter[3];
  v5 = *Parameter;
  v6 = *((_DWORD *)Parameter + 8);
  v7 = *((_DWORD *)Parameter + 5);
  v32 = v3;
  v38 = v4;
  v39 = v2;
  v29 = 0LL;
  v31 = 0LL;
  Count = 0;
  v37 = 0LL;
  v8 = KeGetCurrentIrql() >= 2u;
  if ( byte_1C0206DA8 < 0 && v3 )
  {
    do
    {
      LOBYTE(a2) = 1;
      NetioEtwTraceNblOobInfo(v3, a2);
      v3 = (_QWORD *)*v3;
    }
    while ( v3 );
  }
  if ( (v6 & 2) != 0 )
    goto LABEL_11;
  v9 = *(_DWORD *)(v5 + 216);
  if ( v9 )
  {
    if ( v9 != 9 )
      goto LABEL_11;
  }
  v10 = FlpValidateNetBufferListChain(v5, v8, &v29, &v32);
  v7 -= v10;
  v11 = v10;
  if ( !v10 )
    goto LABEL_11;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 72), v10) )
  {
    *v4 += v11;
    v13 = 0;
    if ( !Fl6tTeredoShuntReadWrite || *(_DWORD *)(v5 + 216) )
    {
      v14 = v29;
    }
    else
    {
      v33 = 0LL;
      v34 = &v33;
      v36 = (__int64 *)&v35;
      v35 = 0LL;
      if ( v29 )
      {
        v16 = v29;
        do
        {
          v28 = 0;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v19 = v34;
            ++v13;
            v28 = 1;
          }
          else
          {
            v19 = v36;
          }
          *v19 = (__int64)v16;
          v20 = &v36;
          if ( v28 )
            v20 = &v34;
          *v20 = v16;
          v21 = v16;
          v16 = (__int64 *)*v16;
          *v21 = 0LL;
        }
        while ( v16 );
        LODWORD(v4) = (_DWORD)v38;
        LODWORD(v2) = v39;
        if ( v13 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            v22 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _QWORD, int, int))(*((_QWORD *)FlTeredoInterface
                                                                                         + 4)
                                                                                       + 432LL))(
                    v5,
                    FlTeredoInterface,
                    v33,
                    0LL,
                    v13,
                    v6);
            v23 = (char *)FlTeredoInterface;
            v24 = v22;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v23);
            *v36 = v24;
          }
          else
          {
            LOBYTE(v18) = 1;
            FlpLogPacketDiscard(0, v33, v18, v13, 8, 0, -536854519);
            LOBYTE(v25) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v33, v25);
          }
        }
      }
      v14 = v35;
      v29 = v35;
    }
    if ( v14 )
    {
      if ( *(_DWORD *)(v5 + 1364) )
      {
        do
        {
          FlpSplitNetBufferListChainByIsolationId(
            v5,
            (unsigned int)&v29,
            v8,
            (unsigned int)&v31,
            (__int64)&Count,
            (__int64)&v37);
          v27 = v37;
          if ( v37 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 216LL) + 8LL) + 72LL))(
              *(_QWORD *)(v37 + 80),
              v31);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v27 + 32), Count);
          }
          else
          {
            LOBYTE(v26) = 1;
            FlpLogPacketDiscard(v5, v31, v26, Count, 14, *(_DWORD *)(v5 + 980), -536854526);
            NetioDereferenceNetBufferListChain(v31, v8);
          }
        }
        while ( v29 );
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 216LL) + 8LL) + 72LL))(*(_QWORD *)(v5 + 208));
      }
    }
LABEL_11:
    if ( v7 )
      FlpReceiveNonPreValidatedNetBufferListChain(v5, (_DWORD)v32, v2, (_DWORD)v4, v6);
    return;
  }
  v15 = v29;
  LOBYTE(v12) = 1;
  FlpLogPacketDiscard(v5, (_DWORD)v29, v12, v11, 8, 0, -536854526);
  for ( ; v15; v15 = (_QWORD *)*v15 )
  {
    if ( v2 )
      NetioUpdateNetBufferListContext(v15, FlpCompleteNdisNetBufferListChain, v5);
    WfpNblInfoClearFlags(v15, 1LL);
  }
  NetioDereferenceNetBufferListChain(v29, v8);
  if ( v32 )
  {
    if ( v2 )
      FlpNdisReturnNetBufferListsWrapper(v5, v32, v8);
    else
      NetioDereferenceNetBufferListChain(v32, v8);
  }
}
