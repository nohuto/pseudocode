/*
 * XREFs of TcpGetDefaultTemplate @ 0x1C00F7570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetDefaultTemplate(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // edx
  unsigned int v3; // ecx
  _DWORD *v4; // rax
  _DWORD *v5; // r8

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 2 || *(_DWORD *)(a1 + 24) < 4u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v4 = *(_DWORD **)(a1 + 16);
    *(_DWORD *)(a1 + 48) = 4;
    if ( v4 && (v5 = *(_DWORD **)(a1 + 40)) != 0LL && *v4 == 6 )
      *v5 = TcpGlobalDefaultTemplate;
    else
      return (unsigned int)-1073741811;
  }
  return v2;
}
