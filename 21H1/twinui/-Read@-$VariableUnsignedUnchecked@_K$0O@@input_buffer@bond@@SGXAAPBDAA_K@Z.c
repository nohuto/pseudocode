/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B486
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B2B8 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SGXAAPBDAA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,14>::Read(
        _DWORD *a1,
        _QWORD *a2)
{
  unsigned int result; // eax

  result = *(char *)(*a1)++;
  *a2 |= (unsigned __int64)(result & 0x7F) << 14;
  if ( result >= 0x80 )
    return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,21>::Read(a1, a2);
  return result;
}
