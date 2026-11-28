/*
 * XREFs of ?Skip@CEnumerableObjectCollection@@UAGJK@Z @ 0x69A21A80
 * Callers:
 *     ?Skip@CEnumerableObjectCollection@@W3AGJK@Z @ 0x699A8830 (-Skip@CEnumerableObjectCollection@@W3AGJK@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CEnumerableObjectCollection::Skip(CEnumerableObjectCollection *this, unsigned int a2)
{
  int v2; // edx
  int v3; // eax

  v2 = *((_DWORD *)this + 4);
  v3 = v2 + a2;
  if ( v2 + a2 >= *((_DWORD *)this + 6) )
    v3 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 4) = v3;
  return v3 - v2 < a2;
}
