/*
 * XREFs of CloseHandle_0 @ 0x1800B91B5
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803FB30C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803FB384 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803FC0D4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1803FC6BC (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803FC8F0 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803FC9D4 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1803FCB78 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x1803FCBE4 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
