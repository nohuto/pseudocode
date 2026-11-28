/*
 * XREFs of Ipv4pValidateRouteKey @ 0x1C018BB90
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 * Callees:
 *     IppValidatePrefix @ 0x1C0166A68 (IppValidatePrefix.c)
 */

bool __fastcall Ipv4pValidateRouteKey(__int64 a1)
{
  unsigned int v1; // esi
  unsigned __int8 v3; // di
  unsigned int v4; // r8d
  bool result; // al

  v1 = *(unsigned __int8 *)(a1 + 16);
  result = 0;
  if ( (unsigned __int8)v1 <= 0x20u )
  {
    v3 = *(_BYTE *)(a1 + 8);
    if ( v3 <= 0x20u
      && IppValidatePrefix(a1 + 4, *(unsigned __int8 *)(a1 + 8), 4u)
      && IppValidatePrefix(a1 + 12, v1, v4)
      && (!(_BYTE)v1 || v3 == 32) )
    {
      return 1;
    }
  }
  return result;
}
