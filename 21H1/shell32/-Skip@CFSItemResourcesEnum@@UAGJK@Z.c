/*
 * XREFs of ?Skip@CFSItemResourcesEnum@@UAGJK@Z @ 0x69C15D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSItemResourcesEnum::Skip(CFSItemResourcesEnum *this, unsigned int a2)
{
  unsigned int v2; // ecx
  unsigned int v3; // edi
  unsigned int *v4; // eax
  unsigned int v5; // esi

  v2 = 0;
  v3 = *((_DWORD *)this + 3) + a2;
  *((_DWORD *)this + 3) = v3;
  v4 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v3 > v5 )
  {
    if ( v4 )
      v2 = *v4;
    *((_DWORD *)this + 3) = v2;
  }
  return 0;
}
