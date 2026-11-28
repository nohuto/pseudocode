/*
 * XREFs of ??$ScopeExit@V_lambda_23f41b17a7035071cc5a15338a299121_@@@wil@@YG?AV?$ScopeExitFn@V_lambda_23f41b17a7035071cc5a15338a299121_@@@details@0@$$QAV_lambda_23f41b17a7035071cc5a15338a299121_@@@Z @ 0x1012FED9
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::ScopeExit<_lambda_23f41b17a7035071cc5a15338a299121_>(int a1, _DWORD *a2)
{
  int v2; // eax
  _DWORD *v3; // edx

  *(_DWORD *)a1 = *a2;
  v2 = a2[1];
  v3 = a2 + 2;
  *(_DWORD *)(a1 + 4) = v2;
  *(_DWORD *)(a1 + 8) = 0;
  if ( (_DWORD *)(a1 + 8) != v3 )
  {
    *(_DWORD *)(a1 + 8) = *v3;
    *v3 = 0;
  }
  *(_BYTE *)(a1 + 12) = 1;
  return a1;
}
