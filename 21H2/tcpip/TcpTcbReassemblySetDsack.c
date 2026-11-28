/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1C000563C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0005A90 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0005E80 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbReassemblyAllocateState @ 0x1C0002BB8 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // ecx
  int v8; // eax
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 681) & 1) == 0 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 792) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 792);
    v7 = a2 + a3;
    v8 = *(_DWORD *)(v6 + 48);
    v9 = *(_DWORD *)(v6 + 44);
    v10 = (unsigned int)(v8 + v9);
    if ( v8 )
    {
      if ( a2 - v9 >= 0 )
      {
        if ( a2 - (int)v10 <= 0 && v7 - (int)v10 > 0 )
          *(_DWORD *)(v6 + 48) = v7 - v9;
        goto LABEL_6;
      }
      if ( v7 - v9 < 0 )
      {
LABEL_6:
        LOBYTE(v10) = 1;
        TcpTcbSetReassembly(a1, v10);
        return 0LL;
      }
      *(_DWORD *)(v6 + 44) = a2;
      v11 = *(_QWORD *)(a1 + 792);
      if ( v7 - (int)v10 <= 0 )
      {
        v10 = (unsigned int)(v10 - a2);
        *(_DWORD *)(v11 + 48) = v10;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 44) = a2;
      v11 = *(_QWORD *)(a1 + 792);
    }
    *(_DWORD *)(v11 + 48) = a3;
    goto LABEL_6;
  }
  return result;
}
