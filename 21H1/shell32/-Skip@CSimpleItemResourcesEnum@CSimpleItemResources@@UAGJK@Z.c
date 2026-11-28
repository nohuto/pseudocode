/*
 * XREFs of ?Skip@CSimpleItemResourcesEnum@CSimpleItemResources@@UAGJK@Z @ 0x69AD3DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleItemResources::CSimpleItemResourcesEnum::Skip(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        unsigned int a2)
{
  int v2; // edx
  unsigned int v3; // eax

  v2 = 0;
  *((_DWORD *)this + 7) += a2;
  v3 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 7) > v3 )
  {
    v2 = 1;
    *((_DWORD *)this + 7) = v3;
  }
  return v2;
}
