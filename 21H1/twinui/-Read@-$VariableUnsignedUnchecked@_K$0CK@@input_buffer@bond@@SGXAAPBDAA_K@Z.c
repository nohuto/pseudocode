/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B3E8
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B3B0 (-Read@-$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SGXAAPBDAA_K@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(int *a1, int a2)
{
  int v3; // esi
  int result; // eax
  char v5; // cl

  v3 = *a1 + 1;
  v5 = *(_BYTE *)*a1;
  result = v5;
  *a1 = v3;
  *(_DWORD *)(a2 + 4) |= (v5 & 0x7F) << 10;
  if ( v5 < 0 || (unsigned int)v5 >= 0x80 )
    return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,49>::Read(a1, a2);
  return result;
}
