/*
 * XREFs of TcpTlConnectionSend @ 0x1C007BD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionSend(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  bool v3; // zf
  unsigned __int8 CurrentIrql; // si
  struct _KMUTANT *v5; // r14
  BOOLEAN v6; // bp
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v8; // ebx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]

  v3 = *(_QWORD *)(a2 + 40) == 0LL;
  v14 = 0LL;
  if ( v3 )
    return 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql >= 2u )
  {
    v6 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v10 = 2LL * (unsigned int)v2;
      v11 = *((_DWORD *)InetNscb + 4 * (unsigned int)v2 + 18);
      if ( (v11 & 1) == 0 )
        goto LABEL_12;
    }
  }
  else
  {
    v6 = 1;
  }
  Context = 0LL;
  while ( 1 )
  {
    v8 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlConnectionSendCalloutRoutine,
           Parameter,
           0x4800uLL,
           v6,
           Context);
    if ( v8 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_13;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      v12 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock];
      if ( (v12 & 1) != 0 )
        goto LABEL_23;
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v5[1].Header.Lock];
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) = v12 | 1;
    }
    else
    {
      v10 = 2LL * (unsigned int)v2;
      v11 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
      if ( (v11 & 1) != 0 )
        goto LABEL_7;
LABEL_12:
      LODWORD((&v5[1].Header.WaitListHead.Blink)[v10]) = v11 | 1;
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * v2];
    }
  }
  if ( !Context )
    goto LABEL_7;
LABEL_13:
  if ( CurrentIrql >= 2u )
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) &= ~1u;
    goto LABEL_7;
  }
  LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) &= ~1u;
LABEL_23:
  KeReleaseMutex(v5, 0);
LABEL_7:
  if ( v8 >= 0 )
    return (unsigned int)v14;
  return (unsigned int)v8;
}
