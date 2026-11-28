/*
 * XREFs of IPsecFwdStateIsNewConnPktLegal @ 0x1C0249C94
 * Callers:
 *     IPsecCreateFwdState @ 0x1C02494FC (IPsecCreateFwdState.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecFwdStateIsNewConnPktLegal(__int64 a1, __int64 a2, unsigned int *a3)
{
  char v3; // r9
  bool v4; // zf
  unsigned int v5; // eax
  int v6; // r10d
  int v7; // r9d

  v3 = *(_BYTE *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 72) == 0;
  *a3 = 1;
  v5 = *a3;
  if ( !v4 )
    v5 = 0;
  *a3 = v5;
  if ( v3 == 1 )
  {
    v5 = *(unsigned __int8 *)(a1 + 68);
    if ( (unsigned __int8)v5 > 0x12u )
      return !a2 || (*(_DWORD *)(a2 + 508) & 4) == 0 || *(_DWORD *)(a1 + 80) != 1;
    v6 = 279041;
    if ( !_bittest(&v6, v5) )
      return !a2 || (*(_DWORD *)(a2 + 508) & 4) == 0 || *(_DWORD *)(a1 + 80) != 1;
    *a3 = 0;
  }
  if ( v3 == 58 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 68) + 127;
    if ( (unsigned __int8)v5 <= 7u )
    {
      v7 = 161;
      if ( _bittest(&v7, v5) )
        *a3 = 0;
    }
  }
  return !a2 || (*(_DWORD *)(a2 + 508) & 4) == 0 || *(_DWORD *)(a1 + 80) != 1;
}
