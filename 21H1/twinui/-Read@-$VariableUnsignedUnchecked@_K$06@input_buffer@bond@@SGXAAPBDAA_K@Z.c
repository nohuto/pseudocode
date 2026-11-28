/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B2B8
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B2F8 (-Read@-$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SGXAAPBDAA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(_DWORD *a1, _QWORD *a2)
{
  unsigned int result; // eax

  result = *(char *)(*a1)++;
  *a2 |= (unsigned __int64)(result & 0x7F) << 7;
  if ( result >= 0x80 )
    return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,14>::Read(a1, a2);
  return result;
}
