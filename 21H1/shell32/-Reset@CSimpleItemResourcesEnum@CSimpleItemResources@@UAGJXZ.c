/*
 * XREFs of ?Reset@CSimpleItemResourcesEnum@CSimpleItemResources@@UAGJXZ @ 0x699701E0
 * Callers:
 *     ?Reset@CEnumUICommand@@W3AGJXZ @ 0x699AA4D0 (-Reset@CEnumUICommand@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CSimpleItemResources::CSimpleItemResourcesEnum::Reset(
        CSimpleItemResources::CSimpleItemResourcesEnum *this)
{
  *((_DWORD *)this + 7) = 0;
  return 0;
}
