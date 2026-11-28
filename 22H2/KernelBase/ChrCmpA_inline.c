/*
 * XREFs of ChrCmpA_inline @ 0x18004E664
 * Callers:
 *     StrChrA_MB @ 0x18004D0E0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x18004E3C8 (_StrCmpNA.c)
 *     StrRChrA @ 0x18004E5A0 (StrRChrA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800140B0 (IsDBCSLeadByte.c)
 */

BOOL __fastcall ChrCmpA_inline(__int16 a1, __int16 a2)
{
  BOOL result; // eax
  int v5; // ecx

  if ( (_BYTE)a1 != (_BYTE)a2 )
    return 1;
  result = IsDBCSLeadByte(a1);
  v5 = 0;
  if ( result )
  {
    LOBYTE(v5) = a1 != a2;
    return v5;
  }
  return result;
}
