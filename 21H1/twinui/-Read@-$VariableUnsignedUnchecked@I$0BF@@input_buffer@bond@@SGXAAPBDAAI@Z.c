/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$0BF@@input_buffer@bond@@SGXAAPBDAAI@Z @ 0x1029B280
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SGXAAPBDAAI@Z @ 0x1029B235 (-Read@-$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SGXAAPBDAAI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,21>::Read(int *a1, int *a2)
{
  int result; // eax
  unsigned int v4; // esi
  char *v5; // ecx
  int v6; // edi

  result = *a1;
  v4 = *(char *)*a1;
  v5 = (char *)(*a1 + 1);
  *a1 = (int)v5;
  v6 = *a2 | ((v4 & 0x7F) << 21);
  *a2 = v6;
  if ( v4 >= 0x80 )
  {
    *a1 = (int)(v5 + 1);
    result = v6 | (*v5 << 28);
    *a2 = result;
  }
  return result;
}
