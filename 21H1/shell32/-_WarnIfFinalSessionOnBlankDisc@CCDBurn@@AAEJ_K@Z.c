/*
 * XREFs of ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AAEJ_K@Z @ 0x69A34BAD
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

int __thiscall CCDBurn::_WarnIfFinalSessionOnBlankDisc(CCDBurn *this, unsigned __int64 a2)
{
  int v2; // esi

  v2 = 0;
  if ( *((_DWORD *)this + 156)
    && 100LL * *((_QWORD *)this + 80) / a2 < 0x46
    && _ShellMessageBoxW(g_hinst, *((HWND *)this + 153), (LPCWSTR)0x313A, (LPCWSTR)0x3110, 0x134u) == 7 )
  {
    return -2147023673;
  }
  return v2;
}
