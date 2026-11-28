/*
 * XREFs of IppNotifyMfeChangeWorker @ 0x1C0176770
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C003345C (IppDereferenceNsiClientContext.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

void __fastcall IppNotifyMfeChangeWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _QWORD *v3; // rdi
  __int64 v4; // r14
  __int64 *v5; // rbx
  __int64 v6; // rax
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  _QWORD v11[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v11, 0, sizeof(v11));
  v3 = (_QWORD *)Context[1];
  v4 = v3[5];
  v5 = *(__int64 **)(v4 + 19520);
  IoFreeWorkItem((PIO_WORKITEM)*Context);
  v6 = *v5;
  LODWORD(v11[3]) = 0;
  HIDWORD(v11[6]) = 0;
  v11[0] = v6;
  LOWORD(v11[1]) = 23;
  v7 = *((_DWORD *)Context + 4);
  v11[5] = Context + 2;
  LODWORD(v11[4]) = 1;
  if ( (char *)v4 == Ipv4Global )
  {
    LODWORD(v11[6]) = 328;
    if ( v7 == 1 )
    {
      v8 = *((_DWORD *)Context + 5);
      if ( v8 > 0x14 )
      {
        v9 = 16 * v8 + 8;
LABEL_8:
        LODWORD(v11[6]) = v9;
      }
    }
  }
  else
  {
    LODWORD(v11[6]) = 808;
    if ( v7 == 1 )
    {
      v10 = *((_DWORD *)Context + 5);
      if ( v10 > 0x14 )
      {
        v9 = 40 * v10 + 8;
        goto LABEL_8;
      }
    }
  }
  LODWORD(v11[7]) = *(_DWORD *)v3;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v11);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 52, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v5 + 9, 0, 0);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceCompartment(v3);
  ExFreePoolWithTag(Context, 0);
}
