/*
 * XREFs of ?InitializeCapabilities@CHomeGroupCapabilities@@UAGJKPAPAX@Z @ 0x69B4A280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupCapabilities::InitializeCapabilities(CHomeGroupCapabilities *this, unsigned int a2, void **a3)
{
  int v3; // esi
  PSID *v4; // ecx
  unsigned int v5; // edi
  bool v6; // zf
  int v8; // [esp+8h] [ebp-4h]

  v3 = 0;
  *((_DWORD *)this + 2) = 0;
  if ( a2 )
  {
    v4 = a3;
    do
    {
      v8 = 0;
      v5 = 0;
      while ( !IsWellKnownSid(*v4, (WELL_KNOWN_SID_TYPE)dword_69D4115C[v5]) )
      {
        ++v8;
        v5 += 3;
        v4 = a3;
        if ( v5 >= 12 )
          goto LABEL_8;
      }
      *((_DWORD *)this + 2) |= dword_69D41158[3 * v8];
LABEL_8:
      v4 = a3 + 1;
      v6 = a2-- == 1;
      ++a3;
    }
    while ( !v6 );
    v3 = *((_DWORD *)this + 2);
  }
  return v3 != 0 ? 0 : -2147024809;
}
