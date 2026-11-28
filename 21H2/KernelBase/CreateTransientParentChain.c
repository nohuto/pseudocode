/*
 * XREFs of CreateTransientParentChain @ 0x1800F2C18
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800F2C64 (CreateTransientSpecificChain.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x180013D54 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(unsigned __int16 *pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode((__int64)pszSrc);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode(pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(unsigned __int16 **)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
