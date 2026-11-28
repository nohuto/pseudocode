/*
 * XREFs of _IsElevationRequired@4 @ 0x69A658B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CheckElevation@20 @ 0x6997D9B5 (_CheckElevation@20.c)
 *     _LUAGetUserType@8 @ 0x69CF330E (_LUAGetUserType@8.c)
 *     _LUAShouldElevate@12 @ 0x69CF349C (_LUAShouldElevate@12.c)
 */

BOOL __stdcall IsElevationRequired(const unsigned __int16 *pszPath)
{
  BOOL v1; // edi
  const WCHAR *ExtensionW; // eax
  int v4; // [esp+8h] [ebp-14h] BYREF
  int v5; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(pszPath);
  v1 = 0;
  v7 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( OnExtList(L".cmd", ExtensionW) )
  {
    v5 = 0;
    v6 = 6;
    if ( !CheckElevation(pszPath != 0 ? (unsigned int)pszPath : 0, (int)&v5, 0, (int)&v7, (int)&v6)
      && v7 != 16
      && !LUAGetUserType()
      && !LUAShouldElevate(&v4) )
    {
      v1 = v4 != 0;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(pszPath);
  return v1;
}
