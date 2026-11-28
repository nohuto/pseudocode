/*
 * XREFs of SHELL32_871 @ 0x1801E7D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010AD5C @ 0x18010AD5C (sub_18010AD5C.c)
 *     sub_18010AE48 @ 0x18010AE48 (sub_18010AE48.c)
 */

void SHELL32_871()
{
  char *Value; // rax

  Value = (char *)TlsGetValue(dword_180700790);
  TlsSetValue(dword_180700790, Value - 1);
  AcquireSRWLockExclusive(&stru_1807046B8);
  --dword_180701B60;
  if ( byte_180702C60 )
  {
    sub_18010AE48();
    sub_18010AD5C();
  }
  ReleaseSRWLockExclusive(&stru_1807046B8);
}
