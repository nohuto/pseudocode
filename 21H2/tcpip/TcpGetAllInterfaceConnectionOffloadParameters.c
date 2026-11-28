/*
 * XREFs of TcpGetAllInterfaceConnectionOffloadParameters @ 0x1C00F8760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllInterfaceConnectionOffloadParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 result; // rax
  __int64 v4; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = v1 - 1;
    result = 3221225485LL;
    if ( v2 <= 1 )
      return 3221225474LL;
  }
  else if ( *(_DWORD *)(a1 + 24) >= 8u )
  {
    if ( *(_DWORD *)(a1 + 64) >= 0x10u )
    {
      v4 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 64) = 16;
      *(_DWORD *)v4 = 0;
      *(_DWORD *)(v4 + 4) = 0;
      *(_BYTE *)(v4 + 8) &= 0xF8u;
      *(_DWORD *)(v4 + 12) &= 0xFFFFFFF0;
    }
    return 0LL;
  }
  else
  {
    return 3221225507LL;
  }
  return result;
}
