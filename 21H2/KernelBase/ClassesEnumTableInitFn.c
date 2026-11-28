/*
 * XREFs of ClassesEnumTableInitFn @ 0x180076D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  unk_1802B9990 = 0LL;
  xmmword_1802B9980 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&CriticalSection) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
