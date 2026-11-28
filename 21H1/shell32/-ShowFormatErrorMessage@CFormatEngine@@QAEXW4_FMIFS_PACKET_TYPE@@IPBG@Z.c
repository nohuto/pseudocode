/*
 * XREFs of ?ShowFormatErrorMessage@CFormatEngine@@QAEXW4_FMIFS_PACKET_TYPE@@IPBG@Z @ 0x69A6A978
 * Callers:
 *     ?FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A68EA0 (-FormatCallback@@YGEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319 (-FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFormatEngine::ShowFormatErrorMessage(int this, int a2, unsigned __int16 a3, const WCHAR *lpcTitle)
{
  int result; // eax

  if ( a2 != 8 || *(_DWORD *)(this + 92) )
    return _ShellMessageBoxW(g_hinst, *(HWND *)(this + 60), (LPCWSTR)a3, lpcTitle, 0x30u);
  result = _ShellMessageBoxW(g_hinst, *(HWND *)(this + 60), (LPCWSTR)a3, lpcTitle, 0x134u);
  if ( result == 6 )
    *(_DWORD *)(this + 88) = 1;
  return result;
}
