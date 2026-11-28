/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1C011725C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0005A90 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C0005478 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A655C (TcpTcbReassemblyFreeHeader.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2, char a3)
{
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v6 = *(_QWORD ***)(a1 + 792);
  v7 = 0LL;
  v8 = *v6;
  if ( !*v6 )
    goto LABEL_6;
  do
  {
    if ( v8 == (_QWORD *)a2 )
      break;
    v7 = v8;
    v8 = (_QWORD *)*v8;
  }
  while ( v8 );
  if ( v7 )
    *v7 = *(_QWORD *)a2;
  else
LABEL_6:
    *v6 = (_QWORD *)**v6;
  v9 = *(_QWORD *)(a1 + 792);
  if ( *(_QWORD *)(v9 + 8) == a2 )
  {
    *(_QWORD *)(v9 + 8) = v7;
    v9 = *(_QWORD *)(a1 + 792);
  }
  if ( !*(_QWORD *)v9 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    v9 = *(_QWORD *)(a1 + 792);
    if ( !*(_DWORD *)(v9 + 48) )
    {
      TcpTcbSetReassembly(a1, 0);
      v9 = *(_QWORD *)(a1 + 792);
    }
  }
  v10 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(v9 + 24) -= v10;
  _InterlockedExchangeAdd64(&ReassemblySize, -v10);
  v11 = *(_QWORD *)(a1 + 792);
  *(_DWORD *)(v11 + 28) -= TcpTcbReassemblyFreeHeader((PSLIST_ENTRY)a2, a3);
  result = *(_QWORD *)(a1 + 792);
  --*(_WORD *)(result + 32);
  return result;
}
