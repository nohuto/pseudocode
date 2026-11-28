/*
 * XREFs of ?IsEmpty@CMenuBand@@UAGJXZ @ 0x69CD5220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::IsEmpty(CMenuBand *this)
{
  int v1; // eax
  int v2; // edx
  int v3; // ecx

  v1 = 1;
  v2 = *((_DWORD *)this + 12);
  if ( !v2 || (v1 = (*(_DWORD *)(v2 + 84) >> 3) & 1) != 0 )
  {
    v3 = *((_DWORD *)this + 11);
    if ( v3 )
      v1 = (*(_DWORD *)(v3 + 84) >> 3) & 1;
  }
  return v1 ^ 1;
}
