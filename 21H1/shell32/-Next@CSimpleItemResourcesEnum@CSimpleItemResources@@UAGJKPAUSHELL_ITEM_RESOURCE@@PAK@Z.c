/*
 * XREFs of ?Next@CSimpleItemResourcesEnum@CSimpleItemResources@@UAGJKPAUSHELL_ITEM_RESOURCE@@PAK@Z @ 0x69AD3670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleItemResources::CSimpleItemResourcesEnum::Next(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        unsigned int a2,
        struct SHELL_ITEM_RESOURCE *a3,
        unsigned int *a4)
{
  int v4; // edx
  unsigned int v5; // esi

  v4 = 1;
  *a4 = 0;
  v5 = *((_DWORD *)this + 7);
  if ( v5 < *((_DWORD *)this + 4) )
  {
    *((_DWORD *)this + 7) = v5 + 1;
    qmemcpy(a3, (const void *)(*((_DWORD *)this + 3) + 536 * v5), sizeof(struct SHELL_ITEM_RESOURCE));
    *a4 = 1;
    return 0;
  }
  return v4;
}
