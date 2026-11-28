/*
 * XREFs of ?IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z @ 0x69914DD6
 * Callers:
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?Read@CActiveDesktop@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C751D0 (-Read@CActiveDesktop@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ??0CBackPropSheetPage@@QAE@XZ @ 0x69C92BA2 (--0CBackPropSheetPage@@QAE@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?IsSessionRemoteable@@YGH_N@Z @ 0x6996560D (-IsSessionRemoteable@@YGH_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCurrentSessionId@@YGKXZ @ 0x69A5DCA6 (-GetCurrentSessionId@@YGKXZ.c)
 */

BOOL __fastcall IsTSPerfFlagEnabled(unsigned int a1)
{
  int v2; // esi
  unsigned int CurrentSessionId; // eax
  bool v5; // [esp+0h] [ebp-424h]
  DWORD pdwType; // [esp+8h] [ebp-41Ch] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-418h] BYREF
  _BYTE pvData[520]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pszSubKey[260]; // [esp+218h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( a1 < 5 && IsSessionRemoteable(v5) )
  {
    pcbData = 520;
    CurrentSessionId = GetCurrentSessionId();
    StringCchPrintfW(pszSubKey, 0x104u, (&off_69826A20)[2 * a1], CurrentSessionId);
    return SHGetValueW(HKEY_CURRENT_USER, pszSubKey, (&off_69826A24)[2 * a1], &pdwType, pvData, &pcbData) == 0;
  }
  return v2;
}
