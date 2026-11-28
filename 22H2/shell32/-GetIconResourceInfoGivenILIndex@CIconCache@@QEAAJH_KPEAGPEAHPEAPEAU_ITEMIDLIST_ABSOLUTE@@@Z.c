/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028E7BC
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x18028F1F0 (GetIconResourceInfoGivenILIndex.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        __int64 a2,
        __int64 a3,
        char *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v7; // rbx
  int v9; // edi
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // esi
  unsigned __int16 *ItemPtr; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int16 *v17; // rbx
  _RTL_CRITICAL_SECTION *v18; // rax

  v7 = g_pIconCache;
  *(_WORD *)a4 = 0;
  v9 = a2;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2, a3, a4);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 5), v9);
  v17 = ItemPtr;
  if ( ItemPtr )
  {
    v14 = (*ItemPtr & 3u) - 1;
    if ( (*ItemPtr & 3) == 1 )
    {
      v11 = StringCchCopyW(a4, a3, *((char **)ItemPtr + 1));
      if ( v11 >= 0 )
        *a5 = *((_DWORD *)v17 + 4);
    }
    else if ( (*ItemPtr & 3) == 2 )
    {
      v11 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), a6);
    }
  }
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14, v13, v15, v16);
  LeaveCriticalSection(v18);
  return (unsigned int)v11;
}
