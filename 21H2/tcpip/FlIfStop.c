/*
 * XREFs of FlIfStop @ 0x1C01A44F0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A4690 (FlIfpDeregisterNdisIfProvider.c)
 */

NTSTATUS FlIfStop()
{
  PVOID v0; // rcx
  __int64 v1; // rax

  FlStartedModules &= ~0x200uLL;
  FlIfpDeregisterNdisIfProvider(&FlIsolationState);
  while ( 1 )
  {
    v0 = qword_1C0203568;
    if ( qword_1C0203568 == &qword_1C0203568 )
      break;
    if ( *((PVOID **)qword_1C0203568 + 1) != &qword_1C0203568
      || (v1 = *(_QWORD *)qword_1C0203568, *(PVOID *)(*(_QWORD *)qword_1C0203568 + 8LL) != qword_1C0203568) )
    {
      __fastfail(3u);
    }
    qword_1C0203568 = *(PVOID *)qword_1C0203568;
    *(_QWORD *)(v1 + 8) = &qword_1C0203568;
    ExFreePoolWithTag(v0, 0);
  }
  return ExDeleteResourceLite(&Resource);
}
