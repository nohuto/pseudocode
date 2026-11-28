/*
 * XREFs of Ipv4pCompactFragmentationHeader @ 0x1C0187778
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall Ipv4pCompactFragmentationHeader(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int8 v4; // al
  int v5; // esi
  __int64 result; // rax
  unsigned __int8 *v7; // rdi
  char v8; // al
  bool v9; // zf
  __int64 v10; // rax
  unsigned int v11; // edi

  v2 = 20;
  v4 = 4 * (*(_BYTE *)a1 & 0xF);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  v5 = v4 - 20;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  if ( *(_BYTE *)a1 == 69 )
    return (unsigned __int8)(4 * (*(_BYTE *)a2 & 0xF));
  v7 = (unsigned __int8 *)(a1 + 20);
  while ( v5 )
  {
    v8 = *v7;
    v9 = *v7 == 0;
    if ( (*v7 & 0x80u) != 0 )
    {
      memmove((void *)(a2 + v2), v7, v7[1]);
      v2 += v7[1];
      v8 = *v7;
      v9 = *v7 == 0;
    }
    if ( v9 )
      break;
    if ( v8 == 1 )
    {
      --v5;
      ++v7;
    }
    else
    {
      v10 = v7[1];
      v5 -= v10;
      v7 += v10;
    }
  }
  v11 = -v2 & 3;
  if ( v11 )
  {
    memset((void *)(a2 + v2), 0, v11);
    v2 += v11;
  }
  result = v2;
  *(_BYTE *)a2 ^= (*(_BYTE *)a2 ^ (v2 >> 2)) & 0xF;
  return result;
}
