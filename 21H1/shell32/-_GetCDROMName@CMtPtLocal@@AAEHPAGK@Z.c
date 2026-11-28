/*
 * XREFs of ?_GetCDROMName@CMtPtLocal@@AAEHPAGK@Z @ 0x69B58482
 * Callers:
 *     ?_GetDriveName@CMtPtLocal@@EAEJPAGK@Z @ 0x69B58500 (-_GetDriveName@CMtPtLocal@@EAEJPAGK@Z.c)
 * Callees:
 *     ?_GetCDROMNameFromArray@@YGIK@Z @ 0x69B584C0 (-_GetCDROMNameFromArray@@YGIK@Z.c)
 */

int __thiscall CMtPtLocal::_GetCDROMName(CMtPtLocal *this, unsigned __int16 *lpBuffer, int cchBufferMax)
{
  int v3; // esi
  UINT CDROMNameFromArray; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]

  v3 = 0;
  *lpBuffer = 0;
  CDROMNameFromArray = _GetCDROMNameFromArray(v6);
  if ( CDROMNameFromArray )
    return LoadStringW(g_hinst, CDROMNameFromArray, lpBuffer, cchBufferMax);
  return v3;
}
