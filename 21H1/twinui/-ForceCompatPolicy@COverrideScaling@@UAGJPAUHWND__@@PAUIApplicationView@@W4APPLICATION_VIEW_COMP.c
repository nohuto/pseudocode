/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UAGJPAUHWND__@@PAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x103004E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PAI@Z @ 0x100A32FB (-_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILI.c)
 */

int __stdcall COverrideScaling::ForceCompatPolicy(int a1, HWND hWnd, int a3, int a4)
{
  int result; // eax
  HANDLE hData; // [esp+4h] [ebp-4h] BYREF

  if ( !GetPropW(hWnd, L"WindowOverrideScaleFactor") )
  {
    result = COverrideScaling::_GetOverrideForPolicy(a1 - 72, a3, a4, &hData);
    if ( result < 0 )
      return result;
    SetPropW(hWnd, L"WindowOverrideScaleFactor", hData);
  }
  return 0;
}
