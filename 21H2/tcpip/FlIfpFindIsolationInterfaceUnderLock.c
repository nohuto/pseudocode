/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C01A46C0
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C01A3864 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01A3D14 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01A3F0C (FlIfDisableIsolationInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4E78 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C0203568; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C0203568 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
