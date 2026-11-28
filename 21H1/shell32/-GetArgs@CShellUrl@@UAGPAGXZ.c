/*
 * XREFs of ?GetArgs@CShellUrl@@UAGPAGXZ @ 0x69B44610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __stdcall CShellUrl::GetArgs(PCWSTR *this)
{
  if ( this[4] )
    return StrDupW(this[4]);
  else
    return 0;
}
