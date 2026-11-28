/*
 * XREFs of ?_GetRecommendedApp@@YGJPBGPAPAG@Z @ 0x69B52A16
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 * Callees:
 *     ?_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z @ 0x69B526A9 (-_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z.c)
 */

int __fastcall _GetRecommendedApp(int a1, unsigned __int16 *a2)
{
  int result; // eax
  unsigned __int16 **v4; // [esp+0h] [ebp-8h]
  int *v5; // [esp+4h] [ebp-4h] BYREF

  result = _GetRecommededAndRegisteredApps(a2, a1, (unsigned __int16 *)&v5, v4, v5);
  if ( result >= 0 && !*(_DWORD *)a2 )
    return -2147024894;
  return result;
}
