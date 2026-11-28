/*
 * XREFs of IPSecScoreMatch @ 0x1C0247708
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C0246824 (IPSecArbitrateBestMatch.c)
 * Callees:
 *     IPsecArePeerTokensIdentical @ 0x1C023E17C (IPsecArePeerTokensIdentical.c)
 */

__int64 __fastcall IPSecScoreMatch(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v4; // ebx
  __int64 v8; // rax
  int v9; // ecx

  v3 = *(_DWORD *)(a2 + 504);
  v4 = 0;
  v8 = a2;
  if ( (v3 & 2) == 0 )
    v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_DWORD *)(a1 + 176);
  if ( !v9 || v8 && v9 == *(_DWORD *)(v8 + 216) )
    v4 = 2;
  if ( IPsecArePeerTokensIdentical(a1 + 88, a2 + 224)
    && (*(_QWORD *)(a2 + 248) != 0LL) == (*(_QWORD *)(a1 + 112) != 0LL) )
  {
    ++v4;
  }
  if ( (v3 & 8) == 0 || a3 && (*(_DWORD *)(a3 + 504) & 8) != 0 && *(_QWORD *)(a2 + 176) < *(_QWORD *)(a3 + 176) )
    v4 += 2;
  return v4;
}
