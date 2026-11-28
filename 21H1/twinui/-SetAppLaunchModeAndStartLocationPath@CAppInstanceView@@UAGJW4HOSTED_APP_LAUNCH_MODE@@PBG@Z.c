/*
 * XREFs of ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UAGJW4HOSTED_APP_LAUNCH_MODE@@PBG@Z @ 0x1030F410
 * Callers:
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ @ 0x103116D8 (-_OnHostedApplicationReactivated@CAppInstanceView@@AAEJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 */

HRESULT __stdcall CAppInstanceView::SetAppLaunchModeAndStartLocationPath(int a1, int a2, unsigned __int16 *a3)
{
  int v3; // esi
  HSTRING *v4; // edi

  v3 = 0;
  v4 = (HSTRING *)(a1 + 168);
  *(_DWORD *)(a1 + 172) = a2;
  if ( a3 )
    return Windows::Internal::String::_InitializeHelper(v4, (const WCHAR *)a3);
  if ( *v4 )
  {
    WindowsDeleteString(*v4);
    *v4 = 0;
  }
  return v3;
}
