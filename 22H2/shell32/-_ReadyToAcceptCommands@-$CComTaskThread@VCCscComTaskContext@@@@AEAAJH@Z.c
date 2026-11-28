/*
 * XREFs of ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x1802388D8
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180230EE4 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18023596C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 * Callees:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x180238D30 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(_QWORD *a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a1[11] )
    return 0LL;
  if ( a2 )
    return CComTaskThread<CCscComTaskContext>::_StartThread(a1);
  return result;
}
