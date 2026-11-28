/*
 * XREFs of ?PrivatePathStripToRoot@@YGHPAG@Z @ 0x69C6FF4B
 * Callers:
 *     ?Path_ChangeUNCToDrive@@YGJPAGKG@Z @ 0x69C6FEBF (-Path_ChangeUNCToDrive@@YGJPAGKG@Z.c)
 *     ?_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z @ 0x69C70433 (-_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall PrivatePathStripToRoot(WCHAR *this)
{
  do
  {
    if ( PathIsRootW(this) )
      return 1;
  }
  while ( PathRemoveFileSpecW(this) );
  return 0;
}
