/*
 * XREFs of _GetKeyValID@8 @ 0x69A16D8D
 * Callers:
 *     _GetAppsInfSectionData@12 @ 0x69A168FC (_GetAppsInfSectionData@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall GetKeyValID(PINFCONTEXT Context, DWORD FieldIndex)
{
  unsigned int result; // eax
  unsigned int v3; // esi
  bool v4; // zf
  DWORD RequiredSize; // [esp+4h] [ebp-14h] BYREF
  WCHAR ReturnBuffer[6]; // [esp+8h] [ebp-10h] BYREF

  if ( !SetupGetStringFieldW(Context, FieldIndex, ReturnBuffer, 6u, &RequiredSize) )
    return 0;
  result = 0;
  while ( 1 )
  {
    v3 = result + 1;
    v4 = lstrcmpiW(ReturnBuffer, (&apszKeyVal)[result]) == 0;
    result = v3;
    if ( v4 )
      break;
    if ( v3 >= 0x1E )
      return -1;
  }
  return result;
}
