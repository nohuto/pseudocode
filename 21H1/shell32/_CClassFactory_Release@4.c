/*
 * XREFs of _CClassFactory_Release@4 @ 0x69A0FF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CClassFactory_Release(volatile signed __int32 *hMem)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(hMem + 1);
  if ( !v1 )
    LocalFree((HLOCAL)hMem);
  return v1;
}
