/*
 * XREFs of ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QAEHPBG@Z @ 0x69A6972B
 * Callers:
 *     ?FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A68EA0 (-FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319 (-FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(HWND *this, const unsigned __int16 *a2)
{
  int v3; // ecx

  v3 = _ShellMessageBoxW(g_hinst, this[15], (LPCWSTR)0x701F, 0, 0x44u);
  if ( v3 == 7 )
  {
    this[18] = (HWND)1;
    this[17] = (HWND)1;
  }
  return v3 == 6;
}
