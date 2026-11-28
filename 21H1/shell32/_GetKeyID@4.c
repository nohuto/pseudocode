/*
 * XREFs of _GetKeyID@4 @ 0x69A16D2C
 * Callers:
 *     _GetAppsInfSectionData@12 @ 0x69A168FC (_GetAppsInfSectionData@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall GetKeyID(PINFCONTEXT Context)
{
  int v1; // esi
  DWORD RequiredSize; // [esp+8h] [ebp-28h] BYREF
  WCHAR ReturnBuffer[16]; // [esp+Ch] [ebp-24h] BYREF

  v1 = 0;
  if ( !SetupGetStringFieldW(Context, 0, ReturnBuffer, 0x10u, &RequiredSize) )
    return 0;
  while ( lstrcmpiW(ReturnBuffer, (&apszKey)[v1]) )
  {
    if ( (unsigned int)++v1 >= 8 )
      return -1;
  }
  return v1 + 1;
}
