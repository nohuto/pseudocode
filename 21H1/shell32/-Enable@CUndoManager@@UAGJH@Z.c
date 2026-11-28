/*
 * XREFs of ?Enable@CUndoManager@@UAGJH@Z @ 0x69AD1B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUndoManager::Enable(CUndoManager *this, int a2)
{
  int v2; // ecx

  v2 = 0;
  if ( *((_DWORD *)this + 25) || *((_DWORD *)this + 26) )
    return -2147418113;
  *((_DWORD *)this + 22) = a2;
  return v2;
}
