/*
 * XREFs of _SHRegGetUSDWORDW@12 @ 0x699168EA
 * Callers:
 *     ?ReadTransitionAnimationDuration@@YGKXZ @ 0x69914F34 (-ReadTransitionAnimationDuration@@YGKXZ.c)
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB (-ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CGKXZ @ 0x69CF890D (-_GetTransitionAnimationDuration@CSlideshowWorker@@CGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHRegGetUSDWORDW(LPCWSTR lpSubKey, LPCWSTR lpValue, int a3)
{
  LSTATUS ValueW; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  bool v8; // sf
  int result; // eax
  int pvData; // [esp+Ch] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-8h] BYREF

  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0, &pvData, &pcbData);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 )
    return pvData;
  pcbData = 4;
  v7 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0, &pvData, &pcbData);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  result = a3;
  if ( !v8 )
    return pvData;
  return result;
}
