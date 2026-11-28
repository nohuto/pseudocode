/*
 * XREFs of InetWakeFindPortRange @ 0x1C01BA570
 * Callers:
 *     TcpCreateCompartment @ 0x1C00FD500 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C011B7F0 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v3; // eax
  unsigned __int16 v5; // r9
  unsigned int v7; // edi
  unsigned __int16 v8; // r10
  unsigned __int16 v9; // ax
  unsigned int v10; // edx
  char v11; // cl
  __int64 *v12; // rax
  __int64 result; // rax

  v3 = *(_DWORD *)(a2 + 144);
  a3[1] = 256;
  v5 = __ROR2__(v3, 8);
  v7 = v5 + HIWORD(v3) - 1;
  v8 = (v5 & 0xFF00) + 256;
  v9 = v8;
  v10 = (v5 & 0xFF00) + 511;
  if ( v10 > v7 )
  {
LABEL_9:
    v8 = v9;
  }
  else
  {
    while ( 1 )
    {
      v11 = 0;
      v12 = *(__int64 **)(a2 + 136);
      if ( !v12 )
        break;
      do
      {
        if ( *((_WORD *)v12 + 4) <= (unsigned __int16)(v8 + 255) && v8 <= *((_WORD *)v12 + 5) )
          v11 = 1;
        v12 = (__int64 *)*v12;
      }
      while ( v12 );
      if ( !v11 )
        break;
      v9 = v8;
      v10 += 256;
      v8 += 256;
      if ( v10 > v7 )
        goto LABEL_9;
    }
  }
  *a3 = __ROR2__(v8, 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)a3;
  result = (unsigned __int16)(v8 + 256);
  *(_DWORD *)(a2 + 204) = result;
  return result;
}
