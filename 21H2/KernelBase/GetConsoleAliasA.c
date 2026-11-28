/*
 * XREFs of GetConsoleAliasA @ 0x18011CC60
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleAliasInternal @ 0x18011CDC0 (GetConsoleAliasInternal.c)
 */

DWORD __stdcall GetConsoleAliasA(LPSTR Source, LPSTR TargetBuffer, DWORD TargetBufferLength, LPSTR ExeName)
{
  __int64 v4; // rax

  if ( Source )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Source[v4] );
  }
  else
  {
    LODWORD(v4) = 0;
  }
  return GetConsoleAliasInternal((_DWORD)Source, v4, (_DWORD)TargetBuffer, TargetBufferLength, (__int64)ExeName, 0);
}
