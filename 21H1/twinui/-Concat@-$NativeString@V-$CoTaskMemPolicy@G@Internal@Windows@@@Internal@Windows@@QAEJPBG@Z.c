/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D (-s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86 (-Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x102844A8 (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x10291980 (-ShowViewExperience@CInputDialExperienceManager@@UAEJXZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YGJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAPAG@Z @ 0x103303ED (-FlattenHSTRINGVectorIntoExtensionList@@YGJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?_ActivateStore@SharingUI@@AAEJXZ @ 0x1037E5A6 (-_ActivateStore@SharingUI@@AAEJXZ.c)
 *     ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103BD020 (-ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x103BD345 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x103D0E08 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x101AEDF2 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        void *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edx

  if ( a2 )
    v2 = wcslen(a2);
  else
    v2 = 0;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(this, a2, v2);
}
