/*
 * XREFs of ?Next@CAppSuggestedLocationsFolderEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698F0AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AAEJXZ @ 0x698F0B0F (-_Init@CAppSuggestedLocationsFolderEnum@@AAEJXZ.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CAppSuggestedLocationsFolderEnum::Next(
        HDSA *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v4; // ebx
  int result; // eax
  int *v6; // ecx
  HDSA v7; // ecx
  int v8; // [esp-4h] [ebp-10h]
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-Ch]
  struct _ITEMID_CHILD **v10; // [esp+4h] [ebp-8h]

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  result = CAppSuggestedLocationsFolderEnum::_Init((CAppSuggestedLocationsFolderEnum *)this);
  if ( result >= 0 )
  {
    v6 = (int *)this[4];
    result = 1;
    if ( v6 )
      v4 = *v6;
    v7 = this[6];
    if ( (int)v7 < v4 )
    {
      v8 = (int)this[6];
      this[6] = (HDSA)((char *)v7 + 1);
      g_pfn_DSA_GetItemPtr(this[4], v8);
      result = SHILCloneFirst(v9, v10);
      if ( result >= 0 )
      {
        if ( a4 )
          *a4 = 1;
      }
    }
  }
  return result;
}
