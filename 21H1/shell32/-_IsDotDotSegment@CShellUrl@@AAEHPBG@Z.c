/*
 * XREFs of ?_IsDotDotSegment@CShellUrl@@AAEHPBG@Z @ 0x69B45D58
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CShellUrl::_IsDotDotSegment(CShellUrl *this, const unsigned __int16 *a2)
{
  unsigned __int16 v2; // ax
  BOOL result; // eax

  result = 0;
  if ( *a2 == 46 && a2[1] == 46 )
  {
    v2 = a2[2];
    if ( !v2 || v2 == 47 || v2 == 92 )
      return 1;
  }
  return result;
}
