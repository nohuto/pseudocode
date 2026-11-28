/*
 * XREFs of ?Skip@CEnumPropStg@@UAGJK@Z @ 0x69BAB940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CEnumPropStg::Skip(CEnumPropStg *this, unsigned int a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = *((_DWORD *)this + 6);
  v3 = v2 + a2;
  if ( v2 + a2 >= *((_DWORD *)this + 7) )
    v3 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 6) = v3;
  return v3 - v2 < a2;
}
