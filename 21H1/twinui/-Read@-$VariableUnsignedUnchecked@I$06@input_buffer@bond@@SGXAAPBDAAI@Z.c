/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SGXAAPBDAAI@Z @ 0x1029B235
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z @ 0x102952C9 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,7>::Read(char **a1, int *a2)
{
  unsigned int v3; // esi
  char *result; // eax
  char v5; // di
  int v6; // edi
  unsigned int v7; // ecx

  v3 = **a1;
  result = *a1 + 1;
  v5 = **a1;
  *a1 = result;
  v6 = *a2 | ((v5 & 0x7F) << 7);
  *a2 = v6;
  if ( v3 >= 0x80 )
  {
    v7 = *result;
    *a1 = result + 1;
    result = (char *)(v6 | ((v7 & 0x7F) << 14));
    *a2 = (int)result;
    if ( v7 >= 0x80 )
      return (char *)bond::input_buffer::VariableUnsignedUnchecked<unsigned int,21>::Read(a1);
  }
  return result;
}
