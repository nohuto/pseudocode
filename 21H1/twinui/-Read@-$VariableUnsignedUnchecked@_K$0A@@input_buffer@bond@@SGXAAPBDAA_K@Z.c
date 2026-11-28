/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B2F8
 * Callers:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QAEXAA_K@Z @ 0x10295320 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QAEXAA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,0>::Read(int *a1, int a2)
{
  unsigned int result; // eax
  int v3; // esi

  result = *(char *)*a1;
  v3 = *a1 + 1;
  *(_DWORD *)(a2 + 4) = 0;
  *a1 = v3;
  *(_DWORD *)a2 = result & 0x7F;
  if ( result >= 0x80 )
    return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(a1, (_QWORD *)a2);
  return result;
}
