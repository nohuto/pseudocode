/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5
 * Callers:
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z @ 0x101F7C10 (-DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z.c)
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FAC10 (-LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z @ 0x101FAF50 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z @ 0x101FDD5B (-_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AAEJPBG@Z @ 0x1020859C (-_CheckPreferDomain@CConnectedSearchTransport@@AAEJPBG@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 *     ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z @ 0x103C5E52 (-IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x103FEEE3 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const unsigned __int16 **this,
        LPCWCH lpString2,
        int a3)
{
  const WCHAR *v3; // edi
  int v5; // ecx
  const unsigned __int16 *v6; // edx

  v3 = lpString2;
  if ( !lpString2 )
    v3 = &pszDefault;
  v5 = (int)this[1];
  v6 = *this;
  if ( v5 == -1 )
  {
    if ( v6 )
      v5 = wcslen(v6);
    else
      v5 = 0;
  }
  if ( !v6 )
    v6 = (const unsigned __int16 *)&pszDefault;
  return CompareStringOrdinal((LPCWCH)v6, v5, v3, -(lpString2 != 0), 0);
}
