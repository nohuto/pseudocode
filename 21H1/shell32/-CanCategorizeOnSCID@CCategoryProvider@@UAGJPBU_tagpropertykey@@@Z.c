/*
 * XREFs of ?CanCategorizeOnSCID@CCategoryProvider@@UAGJPBU_tagpropertykey@@@Z @ 0x69A80810
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CCategoryProvider::CanCategorizeOnSCID(CCategoryProvider *this, const struct _tagpropertykey *a2)
{
  struct _DSA *v2; // eax
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v2 = (struct _DSA *)*((_DWORD *)this + 15);
  if ( !v2 )
    return 0;
  v3 = 0;
  if ( *(int *)v2 <= 0 )
    return 0;
  while ( *((_DWORD *)g_pfn_DSA_GetItemPtr(v2, v3) + 4) != a2->pid || !IsEqualGUID(v5, v6) )
  {
    v2 = (struct _DSA *)*((_DWORD *)this + 15);
    if ( ++v3 >= *(_DWORD *)v2 )
      return 0;
  }
  return 1;
}
