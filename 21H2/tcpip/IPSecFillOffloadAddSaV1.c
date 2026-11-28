/*
 * XREFs of IPSecFillOffloadAddSaV1 @ 0x1C0252A54
 * Callers:
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C0252BC0 (IPSecFillSecAssocAndKeyV1.c)
 */

void __fastcall IPSecFillOffloadAddSaV1(__int64 a1, unsigned __int32 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int16 v6; // r10
  char v7; // bl
  int v8; // eax
  bool v9; // cf
  __int64 v10; // rax
  int v11; // eax

  v3 = 1024LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 120) != 4 )
    v3 = 1036LL;
  v6 = *(_WORD *)(a1 + 184);
  if ( *(_DWORD *)(a1 + 120) != 4 )
    goto LABEL_10;
  v7 = 1;
  if ( *(_WORD *)(a1 + 1030) || (v8 = 0, *(_WORD *)(a1 + 1028)) )
    v8 = 1;
  if ( v8 )
  {
    if ( a2 < 0xC8 )
      return;
    v5 = a3;
    *(_DWORD *)a3 = _byteswap_ulong(*(_DWORD *)(a1 + 1020));
    *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    *(_DWORD *)(a3 + 4) = -1;
    *(_DWORD *)(a3 + 12) = -1;
    *(_WORD *)(a3 + 180) = -27631;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 176) = 1;
    *(_QWORD *)(a3 + 184) = 0LL;
    v9 = (*(_DWORD *)(a1 + 504) & 2) != 0;
    v10 = 196LL;
  }
  else
  {
LABEL_10:
    if ( a2 < 0xB8 )
      return;
    v4 = a3;
    a2 = _byteswap_ulong(*(_DWORD *)(a1 + 1020));
    if ( (*(_DWORD *)(a1 + 504) & 0x100) != 0 )
    {
      *(_DWORD *)(a3 + 24) = a2;
      *(_DWORD *)(a3 + 28) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    }
    else
    {
      *(_DWORD *)a3 = a2;
      *(_DWORD *)(a3 + 8) = _byteswap_ulong(*(_DWORD *)(v3 + a1));
    }
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 4) = -1;
    v7 = 0;
    *(_DWORD *)(a3 + 12) = -1;
    v9 = (*(_DWORD *)(a1 + 504) & 2) != 0;
    v10 = 180LL;
  }
  LOWORD(a2) = *(_WORD *)(a3 + 32) | (2 - v9);
  *(_WORD *)(a3 + 32) = a2;
  *(_WORD *)(a3 + 34) = v6;
  v11 = IPSecFillSecAssocAndKeyV1(a1, a2, v6, (int)a3 + 36, a3 + v10);
  if ( v7 )
    *(_DWORD *)(v5 + 192) = v11;
  else
    *(_DWORD *)(v4 + 176) = v11;
}
