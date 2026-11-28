/*
 * XREFs of ?IsSupported@CHomeGroupCapabilities@@UAGJPAX@Z @ 0x69B4A300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CHomeGroupCapabilities::IsSupported(CHomeGroupCapabilities *this, PSID pSid)
{
  int v2; // esi
  int v3; // ebx
  unsigned int v4; // edi

  v2 = 1;
  v3 = 0;
  v4 = 0;
  while ( !IsWellKnownSid(pSid, (WELL_KNOWN_SID_TYPE)dword_69D4115C[v4]) )
  {
    v4 += 3;
    ++v3;
    if ( v4 >= 12 )
      return v2;
  }
  return (*((_DWORD *)this + 4) & dword_69D41158[3 * v3]) == 0;
}
