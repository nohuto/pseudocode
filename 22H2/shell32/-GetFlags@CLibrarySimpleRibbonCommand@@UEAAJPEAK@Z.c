/*
 * XREFs of ?GetFlags@CLibrarySimpleRibbonCommand@@UEAAJPEAK@Z @ 0x1805107E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetFlags(CLibrarySimpleRibbonCommand *this, unsigned int *a2)
{
  if ( *((int *)this + 4) < 4 )
    goto LABEL_6;
  if ( *((int *)this + 4) <= 7 )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( *((int *)this + 4) > 12 )
  {
LABEL_6:
    *a2 = 0;
    return 0LL;
  }
  *a2 = 512;
  return 0LL;
}
