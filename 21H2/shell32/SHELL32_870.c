/*
 * XREFs of SHELL32_870 @ 0x18006B7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SHELL32_870()
{
  char *Value; // rax

  Value = (char *)TlsGetValue(dword_180700790);
  TlsSetValue(dword_180700790, Value + 1);
  AcquireSRWLockExclusive(&stru_1807046B8);
  ++dword_180701B60;
  ReleaseSRWLockExclusive(&stru_1807046B8);
}
