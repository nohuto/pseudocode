/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SGXAAPBDAAG@Z @ 0x1029B20A
 * Callers:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029528B (--$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(_DWORD *a1, __int16 *a2)
{
  unsigned __int16 v2; // di
  __int16 result; // ax

  v2 = *(char *)(*a1)++;
  *a2 = v2 & 0x7F;
  result = 128;
  if ( v2 >= 0x80u )
    return bond::input_buffer::VariableUnsignedUnchecked<unsigned short,7>::Read(a1, a2);
  return result;
}
