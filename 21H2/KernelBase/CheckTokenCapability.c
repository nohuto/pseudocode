/*
 * XREFs of CheckTokenCapability @ 0x1800748B0
 * Callers:
 *     VirtualProtectFromApp @ 0x180122D30 (VirtualProtectFromApp.c)
 *     CreateFileMappingFromApp @ 0x180128120 (CreateFileMappingFromApp.c)
 *     MapViewOfFile3FromApp @ 0x1801282D0 (MapViewOfFile3FromApp.c)
 *     MapViewOfFileFromApp @ 0x1801283C0 (MapViewOfFileFromApp.c)
 *     OpenFileMappingFromApp @ 0x180128470 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __cdecl CheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOL HasCapability)
{
  NTSTATUS v4; // eax
  BOOL result; // eax
  NTSTATUS v6; // ecx
  BOOLEAN HasCapabilitya; // [rsp+38h] [rbp+10h] BYREF

  if ( !CapabilitySidToCheck || !HasCapability )
  {
    v6 = -1073741811;
    goto LABEL_9;
  }
  *HasCapability = 0;
  v4 = RtlCheckTokenCapability(TokenHandle, CapabilitySidToCheck, &HasCapabilitya);
  if ( v4 < 0 )
  {
    v6 = v4;
LABEL_9:
    BaseSetLastNTError(v6);
    return 0;
  }
  result = 1;
  if ( HasCapabilitya )
    *HasCapability = 1;
  return result;
}
