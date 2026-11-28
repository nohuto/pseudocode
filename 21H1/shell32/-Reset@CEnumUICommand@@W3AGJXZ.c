/*
 * XREFs of ?Reset@CEnumUICommand@@W3AGJXZ @ 0x699AA4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumUICommand::Reset(int a1)
{
  return CSimpleItemResources::CSimpleItemResourcesEnum::Reset((CSimpleItemResources::CSimpleItemResourcesEnum *)(a1 - 4));
}
