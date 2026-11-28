/*
 * XREFs of ?_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z @ 0x69B673DE
 * Callers:
 *     ?IsChildID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B644A0 (-IsChildID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z @ 0x69B65450 (-TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CMergedFolder::_IsChildIDInternal@<eax>(
        CMergedFolder *this@<ecx>,
        int a2@<esi>,
        LPCITEMIDLIST pidl2,
        BOOL fImmediate,
        int *a5)
{
  int v5; // edi
  CMergedFolder *v6; // eax
  int v7; // ebx
  PVOID Ptr; // esi
  INT_PTR v10; // [esp-Ch] [ebp-18h]
  const ITEMIDLIST *pidl1; // [esp+8h] [ebp-4h]

  v5 = 0;
  v6 = this;
  if ( pidl2 )
  {
    pidl1 = 0;
    v7 = 0;
    HIDWORD(v10) = a2;
    while ( !v5 || a5 )
    {
      if ( *((_DWORD *)v6 + 12) )
      {
        LODWORD(v10) = v7;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)v6 + 12), v10);
      }
      else
      {
        Ptr = 0;
      }
      if ( !Ptr )
        break;
      if ( ILIsParent(*((LPCITEMIDLIST *)Ptr + 5), pidl2, fImmediate) )
      {
        v5 = 1;
        if ( !pidl1 || ILIsParent(pidl1, *((LPCITEMIDLIST *)Ptr + 5), 0) )
        {
          pidl1 = (const ITEMIDLIST *)*((_DWORD *)Ptr + 5);
          if ( a5 )
            *a5 = v7;
        }
      }
      v6 = this;
      ++v7;
    }
  }
  return v5;
}
