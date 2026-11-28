/*
 * XREFs of sub_1801D7500 @ 0x1801D7500
 * Callers:
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 * Callees:
 *     sub_18003EF4C @ 0x18003EF4C (sub_18003EF4C.c)
 */

HLOCAL sub_1801D7500()
{
  HLOCAL result; // rax

  result = qword_180701A50;
  if ( !qword_180701A50 )
  {
    EnterCriticalSection(&stru_1807019A0);
    if ( !qword_180701A50 )
      qword_180701A50 = sub_18003EF4C();
    LeaveCriticalSection(&stru_1807019A0);
    return qword_180701A50;
  }
  return result;
}
