/*
 * XREFs of ?GetCategoryForSCID@CCategoryProvider@@UAGJPBU_tagpropertykey@@PAU_GUID@@@Z @ 0x69A81680
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __userpurge CCategoryProvider::GetCategoryForSCID@<eax>(
        const struct _GUID *a1@<esi>,
        int **this,
        const struct _tagpropertykey *a3,
        struct _GUID *a4)
{
  CCategoryProvider *v4; // ecx
  int *v5; // eax
  int v6; // edi
  int v7; // esi
  const struct _GUID *v9; // [esp-4h] [ebp-14h]
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  struct _GUID *ItemPtr; // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h]

  v4 = (CCategoryProvider *)this;
  v5 = this[5];
  v6 = 1;
  if ( v5 )
  {
    if ( a3 )
    {
      v9 = a1;
      v7 = 0;
      v12 = *v5;
      if ( *v5 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(*((HDSA *)v4 + 5), v7);
          if ( ItemPtr[2].Data1 == a3->pid )
          {
            if ( IsEqualGUID(v9, v10) )
              break;
          }
          if ( ++v7 >= v12 )
            return v6;
          v4 = (CCategoryProvider *)this;
        }
        *a4 = *ItemPtr;
        return 0;
      }
    }
  }
  return v6;
}
