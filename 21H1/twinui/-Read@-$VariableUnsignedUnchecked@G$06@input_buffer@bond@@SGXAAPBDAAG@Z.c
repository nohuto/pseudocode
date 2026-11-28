/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@G$06@input_buffer@bond@@SGXAAPBDAAG@Z @ 0x1029B1C7
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SGXAAPBDAAG@Z @ 0x1029B20A (-Read@-$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SGXAAPBDAAG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned short,7>::Read(_DWORD *a1, __int16 *a2)
{
  unsigned __int16 v2; // ax
  char *v3; // esi
  unsigned __int16 v4; // di
  __int16 v5; // bx
  __int16 result; // ax

  v2 = *(char *)*a1;
  v3 = (char *)(*a1 + 1);
  *a1 = v3;
  v4 = v2;
  v5 = *a2 | ((v2 & 0x7F) << 7);
  *a2 = v5;
  result = 128;
  if ( v4 >= 0x80u )
  {
    *a1 = v3 + 1;
    result = v5 | (*v3 << 14);
    *a2 = result;
  }
  return result;
}
