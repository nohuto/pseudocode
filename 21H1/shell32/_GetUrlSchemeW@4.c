/*
 * XREFs of _GetUrlSchemeW@4 @ 0x6996BD02
 * Callers:
 *     _IsSpecialUrl@4 @ 0x698E1D16 (_IsSpecialUrl@4.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?IsFilePath@@YGHPBG@Z @ 0x69B44E26 (-IsFilePath@@YGHPBG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AAEJPBGK@Z @ 0x69B465CA (-_ParseQuickParse@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_SkipForPerf@CACLIShellFolder@@AAEHPBG@Z @ 0x69B5561C (-_SkipForPerf@CACLIShellFolder@@AAEHPBG@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642 (-_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z.c)
 *     _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3 (_SHCleanupUrlForDisplay@12.c)
 *     ?GetUrlSchemeFromPidl@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3BF6 (-GetUrlSchemeFromPidl@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __thiscall GetUrlSchemeW(LPCWSTR pcszURL)
{
  PARSEDURLW ppu; // [esp+4h] [ebp-1Ch] BYREF

  if ( pcszURL && (ppu.cbSize = 24, ParseURLW(pcszURL, &ppu) >= 0) )
    return ppu.nScheme;
  else
    return -1;
}
