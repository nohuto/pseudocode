/*
 * XREFs of IPSecFillOffloadAddSaV2 @ 0x1C0253168
 * Callers:
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV2 @ 0x1C0253250 (IPSecFillSecAssocAndKeyV2.c)
 */

__int64 __fastcall IPSecFillOffloadAddSaV2(__int64 a1, int a2, __int64 a3)
{
  bool v3; // zf
  int v5; // edx
  __int64 v6; // r9
  __int128 v7; // xmm1
  int v8; // eax

  *(_DWORD *)a3 = 11141504;
  v3 = *(_DWORD *)(a1 + 120) == 4;
  v5 = *(_DWORD *)(a1 + 184);
  *(_DWORD *)(a3 + 4) = v5;
  v6 = 1024LL;
  if ( !v3 )
    v6 = 1036LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    *(_DWORD *)(a3 + 8) |= 1u;
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    *(_DWORD *)(a3 + 12) = _byteswap_ulong(*(_DWORD *)(a1 + 1020));
    *(_DWORD *)(a3 + 16) = _byteswap_ulong(*(_DWORD *)(v6 + a1));
  }
  else
  {
    *(_OWORD *)(a3 + 12) = *(_OWORD *)(a1 + 1020);
    v7 = *(_OWORD *)(v6 + a1);
    *(_DWORD *)(a3 + 8) |= 0x10u;
    *(_OWORD *)(a3 + 28) = v7;
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    if ( *(_WORD *)(a1 + 1030) || (v8 = 0, *(_WORD *)(a1 + 1028)) )
      v8 = 1;
    if ( v8 )
      *(_DWORD *)(a3 + 56) = 1;
  }
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_DWORD *)(a3 + 156) = a2 - 176;
  *(_DWORD *)(a3 + 160) = 176;
  return IPSecFillSecAssocAndKeyV2(a1, v5, (unsigned __int16)v5, (int)a3 + 60, a3 + 176);
}
