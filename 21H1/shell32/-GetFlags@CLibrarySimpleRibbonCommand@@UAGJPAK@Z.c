/*
 * XREFs of ?GetFlags@CLibrarySimpleRibbonCommand@@UAGJPAK@Z @ 0x69C98440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLibrarySimpleRibbonCommand::GetFlags(CLibrarySimpleRibbonCommand *this, unsigned int *a2)
{
  if ( *((int *)this + 2) < 4 )
    goto LABEL_6;
  if ( *((int *)this + 2) <= 7 )
  {
    *a2 = 1;
    return 0;
  }
  if ( *((int *)this + 2) > 12 )
  {
LABEL_6:
    *a2 = 0;
    return 0;
  }
  *a2 = 512;
  return 0;
}
