/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QAEJHIPAGPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AA5D04
 * Callers:
 *     _GetIconResourceInfoGivenILIndex@20 @ 0x69AA6580 (_GetIconResourceInfoGivenILIndex@20.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __thiscall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        int i,
        unsigned int a3,
        unsigned __int16 *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v6; // esi
  _RTL_CRITICAL_SECTION *v7; // eax
  int v8; // edi
  _WORD *ItemPtr; // eax
  int v10; // esi
  int v11; // eax
  _RTL_CRITICAL_SECTION *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-Ch]

  v6 = g_pIconCache;
  *a4 = 0;
  *a6 = 0;
  *a5 = 0;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v7);
  v8 = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v6 + 5), i);
  v10 = (int)ItemPtr;
  if ( ItemPtr )
  {
    v11 = (*ItemPtr & 3) - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
        v8 = SHILClone(a6, *(unsigned __int16 **)(v10 + 4), v10);
    }
    else
    {
      v8 = StringCchCopyW(a3, (char *)a4, *(unsigned __int16 **)(v10 + 4), v14, v15);
      if ( v8 >= 0 )
        *a5 = *(_DWORD *)(v10 + 8);
    }
  }
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v12);
  return v8;
}
