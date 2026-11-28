/*
 * XREFs of ?ClientAllowsUX@CFilePickerController@@UAGJPAH@Z @ 0x1032FF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilePickerController::ClientAllowsUX(CFilePickerController *this, int *a2)
{
  int v2; // ecx

  if ( *((_BYTE *)this + 172) )
    v2 = 0;
  else
    v2 = *(_DWORD *)(*((_DWORD *)this + 38) + 72);
  *a2 = v2;
  return 0;
}
