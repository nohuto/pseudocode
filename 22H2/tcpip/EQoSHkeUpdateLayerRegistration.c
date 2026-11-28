/*
 * XREFs of EQoSHkeUpdateLayerRegistration @ 0x1C0148480
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C022B16C (EQoSProcessPolicyChangeNotification.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C022B940 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     EQoSHkeDeregister @ 0x1C022BC08 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C022BD20 (EQoSHkeRegister.c)
 */

__int64 EQoSHkeUpdateLayerRegistration()
{
  char v0; // bl
  PVOID *v1; // rcx
  PVOID *v2; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v1 = (PVOID *)EQoSPolicyTableList;
  while ( v1 != &EQoSPolicyTableList )
  {
    v2 = v1;
    v1 = (PVOID *)*v1;
    if ( v2[7] )
    {
      v0 = 1;
      break;
    }
  }
  _InterlockedDecrement(&dword_1C0203598);
  KeLowerIrql(NewIrql);
  if ( v0 == 1 )
    return EQoSHkeRegister();
  else
    return EQoSHkeDeregister();
}
