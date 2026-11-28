/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0DI@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B458
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0DB@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B420 (-Read@-$VariableUnsignedUnchecked@_K$0DB@@input_buffer@bond@@SGXAAPBDAA_K@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,56>::Read(int *a1, int a2)
{
  int v4; // esi
  unsigned __int64 v5; // rax
  int v6; // ecx

  v4 = *a1 + 1;
  v5 = *(char *)*a1;
  v6 = *(char *)*a1;
  *a1 = v4;
  *(_DWORD *)(a2 + 4) |= v6 << 24;
  if ( v5 >= 0x80 )
  {
    LODWORD(v5) = v4 + 1;
    *a1 = v4 + 1;
  }
  return v5;
}
