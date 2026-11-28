/*
 * XREFs of TcpGetTimeWaitTcbConnectionObject @ 0x1C00F7AD8
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTimeWaitTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  _OWORD *v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  if ( (unsigned int)(a2 - 3) > 1 )
  {
    *(_DWORD *)(a3 + 24) = 0;
    result = 3221225659LL;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
  }
  else
  {
    if ( *(_DWORD *)(a3 + 40) >= 0x20u )
    {
      v3 = *(_OWORD **)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 32;
      *v3 = 0LL;
      v3[1] = 0LL;
    }
    if ( *(_DWORD *)(a3 + 24) >= 0x10u )
    {
      v4 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v4 + 8) = 0;
      *(_DWORD *)v4 = 11;
      *(_BYTE *)(v4 + 4) = 1;
      *(_DWORD *)(v4 + 12) = 6;
    }
    return 0LL;
  }
  return result;
}
