/*
 * XREFs of ?Skip@CEnumChildIDListArray@@UAGJK@Z @ 0x69A45D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumChildIDListArray::Skip(CEnumChildIDListArray *this, unsigned int a2)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)this + 4);
  if ( v2 >= a2 + *((_DWORD *)this + 5) )
    v2 = a2 + *((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = v2;
  return 0;
}
