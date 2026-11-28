/*
 * XREFs of ??0_Locimp@locale@std@@AAE@_N@Z @ 0x10126FDE
 * Callers:
 *     ?_New_Locimp@_Locimp@locale@std@@CAPAV123@_N@Z @ 0x101272C9 (-_New_Locimp@_Locimp@locale@std@@CAPAV123@_N@Z.c)
 * Callees:
 *     ??4?$_Yarn@D@std@@QAEAAV01@PBD@Z @ 0x101270A8 (--4-$_Yarn@D@std@@QAEAAV01@PBD@Z.c)
 */

std::locale::_Locimp *__thiscall std::locale::_Locimp::_Locimp(std::locale::_Locimp *this, bool a2)
{
  char *v3; // ecx

  v3 = (char *)this + 24;
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &std::locale::_Locimp::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = a2;
  *(_DWORD *)v3 = 0;
  v3[4] = 0;
  std::_Yarn<char>::operator=("*");
  return this;
}
