/*
 * XREFs of _CloseHandle@4 @ 0x10126BE8
 * Callers:
 *     _TestExclusiveModeMutex @ 0x103CE87D (_TestExclusiveModeMutex.c)
 *     _IsDirectXAppRunningFullScreen@0 @ 0x103CE8C7 (_IsDirectXAppRunningFullScreen@0.c)
 *     ??1CRegistryChangeListener@@AAE@XZ @ 0x103CF29C (--1CRegistryChangeListener@@AAE@XZ.c)
 *     ?_CreateRestrictedToken@@YGJ_NPAPAX@Z @ 0x103CF777 (-_CreateRestrictedToken@@YGJ_NPAPAX@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z @ 0x103CF7D9 (-_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z.c)
 *     ?_ImpersonateProcessToken@@YGJPAXPAPAX@Z @ 0x103CF973 (-_ImpersonateProcessToken@@YGJPAXPAPAX@Z.c)
 *     ?_InitRestrictedProcess@@YGJPAPAX0@Z @ 0x103CFA55 (-_InitRestrictedProcess@@YGJPAPAX0@Z.c)
 *     _CoCreateInstanceWithRestrictedToken@12 @ 0x103CFB8E (_CoCreateInstanceWithRestrictedToken@12.c)
 *     __CreateInstanceInProcess@20 @ 0x103CFBD6 (__CreateInstanceInProcess@20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle(HANDLE hObject)
{
  return __imp__CloseHandle@4(hObject);
}
