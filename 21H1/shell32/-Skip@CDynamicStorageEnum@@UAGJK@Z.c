/*
 * XREFs of ?Skip@CDynamicStorageEnum@@UAGJK@Z @ 0x69B9EDD0
 * Callers:
 *     ?Skip@CDynamicStorageEnum@@W3AGJK@Z @ 0x699AEFE0 (-Skip@CDynamicStorageEnum@@W3AGJK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDynamicStorageEnum::Skip(CDynamicStorageEnum *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // eax
  int v4; // edi
  int *v5; // eax
  int v6; // edx

  v2 = 0;
  v3 = *((_DWORD *)this + 4);
  v4 = *((_DWORD *)this + 3) + a2;
  *((_DWORD *)this + 3) = v4;
  v5 = *(int **)(v3 + 16);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v4 > v6 )
  {
    if ( v5 )
      v2 = *v5;
    *((_DWORD *)this + 3) = v2;
    return 1;
  }
  return v2;
}
