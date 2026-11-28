/*
 * XREFs of ?FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69964A8D
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _ILIsEqualByPath@8 @ 0x69964AF7 (_ILIsEqualByPath@8.c)
 */

LPCITEMIDLIST *__thiscall CPinList::FindPidl(HDSA *this, LPCITEMIDLIST pidl2, int *a3)
{
  HDSA *v3; // eax
  LPCITEMIDLIST *v4; // edi
  int v5; // esi
  int i; // esi
  int v8; // [esp+0h] [ebp-18h]
  int v9; // [esp+4h] [ebp-14h]
  LPCITEMIDLIST *ItemPtr; // [esp+14h] [ebp-4h]

  v3 = this;
  v4 = 0;
  if ( *this )
    v5 = *(_DWORD *)*this;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; v3 = this )
  {
    ItemPtr = (LPCITEMIDLIST *)g_pfn_DSA_GetItemPtr(*v3, i);
    if ( ILIsEqual(*ItemPtr, pidl2) || ILIsEqualByPath(v8, v9) )
    {
      if ( a3 )
        *a3 = i;
      v4 = ItemPtr;
    }
    --i;
  }
  return v4;
}
