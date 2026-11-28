/*
 * XREFs of TcpTlEndpointIoControlEndpoint @ 0x1C0084B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlEndpointIoControlEndpoint(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // bp
  unsigned int LockArray_high; // r14d
  struct _KMUTANT *v4; // rbx
  BOOLEAN v5; // r15
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v7; // esi
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  int v12; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]

  v14 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql >= 2u )
  {
    v5 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v9 = 2LL * LockArray_high;
      v10 = LockArray_high;
      v11 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
      if ( (v11 & 1) == 0 )
        goto LABEL_15;
    }
  }
  else
  {
    v5 = 1;
  }
  Context = 0LL;
  while ( 1 )
  {
    v7 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlEndpointIoControlEndpointCalloutRoutine,
           Parameter,
           0x4800uLL,
           v5,
           Context);
    if ( v7 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_19;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      v12 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock];
      if ( (v12 & 1) != 0 )
      {
        KeReleaseMutex(v4, 0);
        break;
      }
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * (unsigned int)v4[1].Header.Lock];
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) = v12 | 1;
    }
    else
    {
      v9 = 2LL * LockArray_high;
      v10 = LockArray_high;
      v11 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v11 & 1) != 0 )
        goto LABEL_6;
LABEL_15:
      LODWORD((&v4[1].Header.WaitListHead.Blink)[v9]) = v11 | 1;
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * v10];
    }
  }
  if ( !Context )
    goto LABEL_6;
LABEL_19:
  if ( CurrentIrql < 2u )
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v4, 0);
  }
  else
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  if ( v7 >= 0 )
    return (unsigned int)v14;
  return (unsigned int)v7;
}
