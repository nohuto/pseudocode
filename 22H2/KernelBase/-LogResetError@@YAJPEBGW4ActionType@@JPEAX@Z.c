/*
 * XREFs of ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x180104F50
 * Callers:
 *     <none>
 * Callees:
 *     ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z @ 0x180101E1C (-LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteFileError@Logging@@SAJPEBGJ@Z @ 0x180101E94 (-LogDeleteFileError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall LogResetError(char *a1, int a2, unsigned int a3)
{
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a2 != 3 )
        Logging::LogDeleteDirectoryError(a1, a3);
    }
    else
    {
      Logging::LogDeleteFileError(a1, a3);
    }
  }
  return a3;
}
