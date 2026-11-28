/*
 * XREFs of TcpFindConnectionTuple @ 0x1C01035E8
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C0104F60 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C0105DFC (TcpSelectWildcardPort.c)
 * Callees:
 *     INETADDR_ISEQUAL @ 0x1C0100A64 (INETADDR_ISEQUAL.c)
 */

__int64 __fastcall TcpFindConnectionTuple(__int64 a1, __int16 *a2, ULONG_PTR a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbp
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 24);
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 24), a3, &Context);
        i;
        i = RtlGetNextEntryHashTable(v3, &Context) )
  {
    if ( a2[27] == HIWORD(i[2].Linkage.Flink)
      && a2[13] == WORD1(i[1].Linkage.Flink)
      && INETADDR_ISEQUAL((__int64)&i[1], a2 + 12)
      && INETADDR_ISEQUAL(v7 + 52, a2 + 26) )
    {
      return v8;
    }
  }
  return v4;
}
