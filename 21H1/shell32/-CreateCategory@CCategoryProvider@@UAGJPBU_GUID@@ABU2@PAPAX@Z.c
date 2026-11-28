/*
 * XREFs of ?CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z @ 0x69A80920
 * Callers:
 *     ?GetCategoryName@CCategoryProvider@@UAGJPBU_GUID@@PAGI@Z @ 0x69A81720 (-GetCategoryName@CCategoryProvider@@UAGJPBU_GUID@@PAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IUnknown_SetPropertyKey@@YGJPAUIUnknown@@ABU_tagpropertykey@@@Z @ 0x69A81DA8 (-IUnknown_SetPropertyKey@@YGJPAUIUnknown@@ABU_tagpropertykey@@@Z.c)
 *     ?_CreateInstance@CCategoryProvider@@AAEJPBU_GUID@@ABU2@PAPAX@Z @ 0x69A8428E (-_CreateInstance@CCategoryProvider@@AAEJPBU_GUID@@ABU2@PAPAX@Z.c)
 */

int __userpurge CCategoryProvider::CreateCategory@<eax>(
        struct _GUID *a1@<ebx>,
        const struct _tagpropertykey *a2@<esi>,
        int **this,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  CCategoryProvider *v6; // ecx
  int Instance; // edi
  int *v8; // eax
  int v9; // esi
  char *ItemPtr; // ebx
  _DWORD *v11; // esi
  struct _GUID *v13; // [esp-8h] [ebp-10h]
  const struct _tagpropertykey *v14; // [esp-4h] [ebp-Ch]
  int v15; // [esp+4h] [ebp-4h]

  v6 = (CCategoryProvider *)this;
  Instance = -2147467262;
  v8 = this[5];
  if ( v8 )
  {
    v14 = a2;
    v9 = 0;
    v15 = *v8;
    if ( *v8 > 0 )
    {
      v13 = a1;
      while ( 1 )
      {
        ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*((HDSA *)v6 + 5), v9);
        if ( ItemPtr )
        {
          if ( IsEqualGUID(v13, &v14->fmtid) )
            break;
        }
        if ( ++v9 >= v15 )
          return Instance;
        v6 = (CCategoryProvider *)this;
      }
      v11 = ItemPtr + 36;
      if ( !*((_DWORD *)ItemPtr + 9) )
      {
        Instance = CCategoryProvider::_CreateInstance((CCategoryProvider *)this, a4, a5, (void **)ItemPtr + 9);
        if ( Instance >= 0 )
          IUnknown_SetPropertyKey((struct IUnknown *)v13, v14);
      }
      if ( *v11 )
        return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v11)(
                 **(_DWORD **)*v11,
                 *v11,
                 a5,
                 a6);
    }
  }
  return Instance;
}
