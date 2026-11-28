/*
 * XREFs of ?GetAsyncMode@CIDLDataObj@@UAGJPAH@Z @ 0x69A78B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIDLDataObj::GetAsyncMode(CIDLDataObj *this, int *a2)
{
  BOOL v2; // ecx

  v2 = 0;
  if ( *((_BYTE *)this + 34) )
    v2 = *((_DWORD *)this + 7) != 0;
  *a2 = v2;
  return 0;
}
