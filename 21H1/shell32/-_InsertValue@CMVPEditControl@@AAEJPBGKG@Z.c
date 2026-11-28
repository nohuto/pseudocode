/*
 * XREFs of ?_InsertValue@CMVPEditControl@@AAEJPBGKG@Z @ 0x69B3C2D7
 * Callers:
 *     ?OnItemSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B39FD0 (-OnItemSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z @ 0x69B3BB11 (-_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z @ 0x69B3C1C4 (-_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z.c)
 */

int __thiscall CMVPEditControl::_InsertValue(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 a4)
{
  int DisplayValueForValue; // edi
  WCHAR *v6; // ebx
  PWSTR v7; // esi
  _DWORD v9[2]; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned __int16 v10; // [esp+14h] [ebp-14h]
  __int16 v11; // [esp+16h] [ebp-12h]
  int v12; // [esp+18h] [ebp-10h]
  int v13; // [esp+1Ch] [ebp-Ch]
  CMVPEditControl *v14; // [esp+20h] [ebp-8h]
  PWSTR psz; // [esp+24h] [ebp-4h] BYREF

  v14 = this;
  DisplayValueForValue = _AllocStringWorker<CTCoAllocPolicy>(a2, a3, (int)this, (char **)&psz);
  if ( DisplayValueForValue >= 0 )
  {
    v6 = psz;
    StrTrimW(psz, L" ");
    DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(this, v6, a4, &psz);
    if ( !DisplayValueForValue )
    {
      v7 = psz;
      v11 = 0;
      v10 = a4;
      v9[0] = v6;
      v13 = 1;
      v12 = 1;
      v9[1] = psz;
      DisplayValueForValue = CMVPEditControl::_InsertToken(v14, (const struct MVPTOKENDATA *)v9);
      CoTaskMemFree(v7);
    }
    CoTaskMemFree(v6);
  }
  return DisplayValueForValue;
}
