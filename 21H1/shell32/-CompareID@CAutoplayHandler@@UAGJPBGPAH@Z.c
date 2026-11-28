/*
 * XREFs of ?CompareID@CAutoplayHandler@@UAGJPBGPAH@Z @ 0x69B4DC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandler::CompareID(PCWSTR *this, PCWSTR psz1, int *a3)
{
  int v3; // ecx

  if ( psz1 )
    v3 = StrCmpIW(psz1, this[2]);
  else
    v3 = -1;
  *a3 = v3;
  return 0;
}
