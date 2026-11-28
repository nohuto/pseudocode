/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C0080280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // r10
  int v5; // r9d
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int32 v8; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v8 = _byteswap_ulong(v2);
    v6 = v1 + HIWORD(v8) + (unsigned __int16)v8;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( !v4 || (v5 = *(_DWORD *)(a1 + 32), v5 == 1) )
      v6 = 0LL;
    else
      v6 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                           v4,
                           *(_QWORD *)(a1 + 24),
                           *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)a1 + 16LL) + 6LL),
                           v2,
                           v5);
  }
  if ( v3 )
    LOWORD(result) = NetioPhChecksumIpDatagramWithInitialChecksum(v3, v2, v6);
  else
    LOWORD(result) = v6 + WORD1(v6) + ((unsigned int)((unsigned __int16)v6 + WORD1(v6)) >> 16);
  return (unsigned __int16)result;
}
