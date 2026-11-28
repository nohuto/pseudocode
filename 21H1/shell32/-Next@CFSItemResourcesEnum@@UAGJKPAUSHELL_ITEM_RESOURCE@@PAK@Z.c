/*
 * XREFs of ?Next@CFSItemResourcesEnum@@UAGJKPAUSHELL_ITEM_RESOURCE@@PAK@Z @ 0x69C14C80
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CFSItemResourcesEnum::Next(
        CFSItemResourcesEnum *this,
        unsigned int a2,
        struct SHELL_ITEM_RESOURCE *a3,
        unsigned int *a4)
{
  int v4; // edx
  struct _DSA *v5; // eax
  unsigned int v6; // ecx

  v4 = 1;
  v5 = (struct _DSA *)*((_DWORD *)this + 2);
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  if ( *((_DWORD *)this + 3) < v6 )
  {
    qmemcpy(a3, g_pfn_DSA_GetItemPtr(v5, *((_DWORD *)this + 3)), sizeof(struct SHELL_ITEM_RESOURCE));
    ++*((_DWORD *)this + 3);
    return 0;
  }
  return v4;
}
