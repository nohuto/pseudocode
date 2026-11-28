/*
 * XREFs of _ResourceStringFindAndSizeEx@20 @ 0x103D9A09
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x103D993C (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 * Callees:
 *     ?HRESULTFromLastErrorError@@YGJXZ @ 0x103D9856 (-HRESULTFromLastErrorError@@YGJXZ.c)
 */

DWORD __fastcall ResourceStringFindAndSizeEx(HMODULE hModule, unsigned int a2, int a3, _DWORD *a4, _WORD *a5)
{
  char v5; // di
  int v6; // esi
  HRSRC Resource; // eax
  HGLOBAL v9; // eax
  unsigned __int16 *v10; // ecx
  int i; // edi
  __int16 v12; // dx

  v5 = a2;
  v6 = 0;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  if ( !Resource )
    return HRESULTFromLastErrorError();
  v9 = LoadResource(hModule, Resource);
  if ( !v9 )
    return HRESULTFromLastErrorError();
  v10 = (unsigned __int16 *)LockResource(v9);
  if ( !v10 )
    return -2147467259;
  for ( i = v5 & 0xF; i; --i )
    v10 += *v10 + 1;
  if ( a4 )
  {
    v12 = *v10;
    *a4 = *v10 != 0 ? v10 + 1 : 0;
    *a5 = v12;
  }
  else if ( a5 )
  {
    *a5 = *v10;
  }
  return v6;
}
