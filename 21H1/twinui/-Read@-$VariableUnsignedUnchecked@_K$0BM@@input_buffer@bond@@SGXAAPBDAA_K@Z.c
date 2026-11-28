/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B370
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B330 (-Read@-$VariableUnsignedUnchecked@_K$0BF@@input_buffer@bond@@SGXAAPBDAA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,28>::Read(
        _DWORD *a1,
        _QWORD *a2)
{
  unsigned int result; // eax

  result = *(char *)(*a1)++;
  *a2 |= (unsigned __int64)(result & 0x7F) << 28;
  if ( result >= 0x80 )
    return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,35>::Read(a1, a2);
  return result;
}
