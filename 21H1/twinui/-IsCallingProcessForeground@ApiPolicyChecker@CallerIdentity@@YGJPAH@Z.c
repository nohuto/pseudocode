/*
 * XREFs of ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61
 * Callers:
 *     ?GetCallerWindow@@YGJPAPAUHWND__@@@Z @ 0x102C4668 (-GetCallerWindow@@YGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___ @ 0x103E3781 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E4328 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 */

int __thiscall CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(HWND ecx0)
{
  int CallingProcessAppId; // edi
  WCHAR *v3; // ebx
  CallerIdentity::ApiPolicyChecker *v5; // [esp+0h] [ebp-18h]
  HWND v6; // [esp+4h] [ebp-14h]
  int *v7; // [esp+8h] [ebp-10h]
  WCHAR *v8; // [esp+Ch] [ebp-Ch] BYREF
  HWND ForegroundWindow; // [esp+10h] [ebp-8h]
  LPCWCH lpString1; // [esp+14h] [ebp-4h] BYREF

  *(_DWORD *)ecx0 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&lpString1);
  if ( CallingProcessAppId >= 0 )
  {
    v3 = (WCHAR *)lpString1;
    *(_DWORD *)ecx0 = 0;
    v8 = v3;
    ForegroundWindow = ecx0;
    CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___(
                            (int)v3,
                            (const unsigned __int16 *)&v8);
    if ( CallingProcessAppId < 0 || !*(_DWORD *)ecx0 )
    {
      ForegroundWindow = GetForegroundWindow();
      if ( ForegroundWindow )
      {
        CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(v5, v6, v7);
        if ( (CallingProcessAppId < 0 || !*(_DWORD *)ecx0)
          && CallerIdentity::GetImmersiveAppIdFromWindow(
               ForegroundWindow,
               (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&lpString1) >= 0 )
        {
          if ( CompareStringOrdinal(lpString1, -1, v3, -1, 1) == 2 )
          {
            *(_DWORD *)ecx0 = 1;
            CallingProcessAppId = 0;
          }
          CoTaskMemFree((LPVOID)lpString1);
        }
      }
    }
    CoTaskMemFree(v3);
  }
  return CallingProcessAppId;
}
