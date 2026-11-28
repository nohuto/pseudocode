/*
 * XREFs of ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAUHWND__@@@Z @ 0x103E3B21
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67a73d9201b___ @ 0x103E38FE (CallerIdentity--ApiPolicyChecker--_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E21 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 */

bool __fastcall CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(int a1, void *a2, HWND hWnd)
{
  bool v3; // bl
  int v5; // ecx
  int v6; // ecx
  CallerIdentity::ApiPolicyChecker *v9; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-20h]
  int *v11; // [esp+8h] [ebp-1Ch]
  LPCWCH lpString2; // [esp+10h] [ebp-14h] BYREF
  int v13; // [esp+14h] [ebp-10h]
  int v14; // [esp+18h] [ebp-Ch]
  int *v15; // [esp+1Ch] [ebp-8h]
  int v16; // [esp+20h] [ebp-4h] BYREF

  v3 = 0;
  if ( !a1 )
  {
LABEL_14:
    CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v9, v10, v11);
    return v15 != 0;
  }
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return v3;
      v16 = 0;
      v15 = &v16;
      CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67a73d9201b___(a2);
      if ( v16 )
        return 1;
    }
    CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(v9, v10, v11);
    if ( v15 )
      return 1;
  }
  v3 = 0;
  do
  {
    if ( !hWnd )
      break;
    lpString2 = 0;
    v13 = 0;
    v14 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
    v13 = -1;
    v14 = -1;
    if ( CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&lpString2) >= 0 )
      v3 = CompareStringOrdinal((LPCWCH)a2, -1, lpString2, -1, 1) == 2;
    hWnd = GetWindow(hWnd, 4u);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  }
  while ( !v3 );
  if ( !v3 )
    goto LABEL_14;
  return v3;
}
