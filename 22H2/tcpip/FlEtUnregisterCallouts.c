/*
 * XREFs of FlEtUnregisterCallouts @ 0x1C01A7290
 * Callers:
 *     FlEtRegisterCallouts @ 0x1C01A71AC (FlEtRegisterCallouts.c)
 *     FlEtUninitializeCallouts @ 0x1C01A725C (FlEtUninitializeCallouts.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlEtUnregisterCallouts(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&EtCallouts;
    do
    {
      result = FwpsCalloutUnregisterByKey0(*v2);
      v2 += 4;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
