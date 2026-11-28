/*
 * XREFs of ?IsRestricted@CShellDispatch@@UAGJPAG0PAJ@Z @ 0x69CCA280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellDispatch::IsRestricted(CShellDispatch *this, unsigned __int16 *a2, unsigned __int16 *a3, int *a4)
{
  int v4; // esi

  v4 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  if ( a4 )
    *a4 = SHGetRestriction(0, a2, a3);
  return v4;
}
