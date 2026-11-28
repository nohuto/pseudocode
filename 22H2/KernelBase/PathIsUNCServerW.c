/*
 * XREFs of PathIsUNCServerW @ 0x180078E90
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x18001F6D0 (StrChrW.c)
 *     PathIsUNCEx @ 0x180032870 (PathIsUNCEx.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  BOOL IsUNCEx; // ebx
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  IsUNCEx = 0;
  if ( pszPath )
  {
    ppszServer = 0LL;
    IsUNCEx = PathIsUNCEx(pszPath, &ppszServer);
    if ( IsUNCEx )
    {
      if ( StrChrW(ppszServer, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCEx;
}
