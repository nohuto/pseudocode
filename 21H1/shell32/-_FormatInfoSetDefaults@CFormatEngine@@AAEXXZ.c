/*
 * XREFs of ?_FormatInfoSetDefaults@CFormatEngine@@AAEXXZ @ 0x69A6B803
 * Callers:
 *     ?CreateInstance@CFormatEngine@@SGJPAPAV1@@Z @ 0x69A686A1 (-CreateInstance@CFormatEngine@@SGJPAPAV1@@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5 (-PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFormatEngine::_FormatInfoSetDefaults(CFormatEngine *this)
{
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 160) = 0;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 185) = 0;
  *((_DWORD *)this + 198) = 0;
  *((_WORD *)this + 310) = 0;
  *((_DWORD *)this + 16) = 1;
  *((_WORD *)this + 50) = 0;
  *((_DWORD *)this + 196) = 1;
}
