/*
 * XREFs of GetExeName @ 0x18011CFC4
 * Callers:
 *     AddConsoleAliasInternal @ 0x18011C540 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x18011C6E0 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasInternal @ 0x18011C8D0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x18011CA30 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18011CAF0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x18011CBC0 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x18011CC90 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x18011D0A0 (SetConsoleNumberOfCommandsInternal.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetExeName(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = -1LL;
    if ( a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      LOWORD(v2) = 2 * v2;
    }
    else
    {
      do
        ++v2;
      while ( *(_BYTE *)(a1 + v2) );
    }
  }
  else
  {
    LOWORD(v2) = 0;
  }
  return v2;
}
