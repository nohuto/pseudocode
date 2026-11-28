/*
 * XREFs of ?Skip@CEnumSetStg@@UAGJK@Z @ 0x69BAB970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CEnumSetStg::Skip(CEnumSetStg *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  bool v4; // cf

  v2 = *((_DWORD *)this + 2) + a2;
  if ( v2 <= *((_DWORD *)this + 3) )
    v3 = *((_DWORD *)this + 2) + a2;
  else
    v3 = *((_DWORD *)this + 3);
  v4 = *((_DWORD *)this + 3) < v2;
  *((_DWORD *)this + 2) = v3;
  return v4;
}
