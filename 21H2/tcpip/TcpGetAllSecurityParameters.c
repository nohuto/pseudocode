/*
 * XREFs of TcpGetAllSecurityParameters @ 0x1C00F8AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllSecurityParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  _OWORD *v5; // rax
  __int64 v6; // r9

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 0xA || (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x2E )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v5 = *(_OWORD **)(a1 + 56);
      v6 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 48) = 12;
      *(_DWORD *)(a1 + 64) = 48;
      if ( v5 )
      {
        *v5 = SecurityRod;
        v5[1] = xmmword_1C0207BF0;
        v5[2] = xmmword_1C0207C00;
      }
      if ( v6 )
      {
        *(_BYTE *)v6 = TcpEnableConnectionRateLimiting != 0;
        *(_DWORD *)(v6 + 4) = _InterlockedExchangeAdd(&dword_1C0206FB0, 0) != 0;
        *(_DWORD *)(v6 + 8) = _InterlockedExchangeAdd(&dword_1C0206FB4, 0) != 0;
      }
    }
    return v2;
  }
}
