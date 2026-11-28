/*
 * XREFs of TcpSetAllSecurityParameters @ 0x1C00F8CF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUpdateRateLimitingSetting @ 0x1C0107ABC (TcpUpdateRateLimitingSetting.c)
 *     TcpMppSetAllParameters @ 0x1C0111EF8 (TcpMppSetAllParameters.c)
 *     TcpSecuritySetAllParameters @ 0x1C0112854 (TcpSecuritySetAllParameters.c)
 */

__int64 __fastcall TcpSetAllSecurityParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+24h] [rbp-14h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 && (v3 = v1 - 2) != 0 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v8 = 0;
        v9 = 0x100000002LL;
        TcpUpdateRateLimitingSetting(&v8);
        LOBYTE(v5) = 1;
        TcpMppSetAllParameters(&v8, v5);
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      return (unsigned int)-1073741822;
    }
  }
  else if ( *(_DWORD *)(a1 + 40) >= 0xCu && (v6 = *(_QWORD *)(a1 + 32)) != 0 )
  {
    return (unsigned int)TcpSecuritySetAllParameters(v6, 0LL);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
