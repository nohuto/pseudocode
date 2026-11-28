/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x1C0092220
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C005F4BC (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0085474 (IppNotifyInterfaceChangeToNlClients.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IppLogMediaSenseEvent @ 0x1C0151B0C (IppLogMediaSenseEvent.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  __int64 *v2; // rdi
  _DWORD *v3; // r12
  __int64 v4; // rsi
  __int64 v5; // r15
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  _OWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+90h] [rbp+30h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = (__int64 *)P[2];
  v9 = 0LL;
  v3 = (_DWORD *)*v2;
  v4 = *(_QWORD *)(*v2 + 40);
  v5 = *(_QWORD *)(v4 + 19520);
  if ( !*(_BYTE *)(v4 + 19709) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(v2);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19528)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v5 + 48)) )
    {
      v6 = *((_OWORD *)P + 2);
      v7 = P[6];
      HIDWORD(v8[3]) = 0;
      *(_QWORD *)&v8[0] = *(_QWORD *)v5;
      DWORD2(v8[0]) = 7;
      HIDWORD(v8[0]) = *((_DWORD *)P + 6);
      *(_QWORD *)&v8[1] = &v9;
      v9 = v2[2];
      *((_QWORD *)&v8[1] + 1) = 8LL;
      v8[2] = v6;
      *(_QWORD *)&v8[3] = v7;
      DWORD2(v8[3]) = *v3;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v8);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v5 + 56), 0, 0);
    }
    IppDereferenceNsiClientContext(v4);
  }
  if ( !*((_DWORD *)P + 6) )
    IppNotifyInterfaceChangeToNlClients(v2, 0);
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
