/*
 * XREFs of ?s_FormatCallback@CUdfFormatter@@CGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFEC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CUdfFormatter::s_FormatCallback(int a1, int a2, unsigned int *a3)
{
  _DWORD *Value; // eax

  Value = TlsGetValue(dword_69D46650);
  return Value && CUdfFormatter::FormatCallback(Value, a1, a2, a3);
}
