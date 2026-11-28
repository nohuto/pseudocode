/*
 * XREFs of ?_InitSetRoot@CRegSupport@@MAEHPBG0@Z @ 0x698FBC90
 * Callers:
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRegSupport::_InitSetRoot(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  return 1;
}
