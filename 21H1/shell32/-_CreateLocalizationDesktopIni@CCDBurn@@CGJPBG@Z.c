/*
 * XREFs of ?_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z @ 0x69A2D846
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z @ 0x69A2CEAD (-_CleanUp@CCDBurn@@AAEJPAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z @ 0x69A2E644 (-_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z @ 0x69A30783 (-_GetStagingAreaLocalizedResource@CCDBurn@@CGJPAGK@Z.c)
 */

int __thiscall CCDBurn::_CreateLocalizationDesktopIni(void *this)
{
  int result; // eax
  unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  unsigned int v4[130]; // [esp+4h] [ebp-20Ch] BYREF

  result = CCDBurn::_GetStagingAreaLocalizedResource(v3, v4[0]);
  if ( result >= 0 )
    return CreateLocalizationDesktopIni(this, v4);
  return result;
}
