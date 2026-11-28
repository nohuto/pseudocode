/*
 * XREFs of ?IsDotOrDoubleDot@DirectoryTreeWalker@Common@@ABEHPBG@Z @ 0x69CEA108
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall Common::DirectoryTreeWalker::IsDotOrDoubleDot(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  unsigned __int16 v2; // cx
  BOOL result; // eax

  result = 0;
  if ( *a2 == 46 )
  {
    v2 = a2[1];
    if ( !v2 || v2 == 46 && !a2[2] )
      return 1;
  }
  return result;
}
