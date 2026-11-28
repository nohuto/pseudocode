/*
 * XREFs of ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD
 * Callers:
 *     ?AddFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69BB1E50 (-AddFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BB470F (-_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 *     ?AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z @ 0x69AAEEB0 (-AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z.c)
 *     ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608 (-MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z.c)
 */

int __userpurge CResultsFolder::_AddFolder@<eax>(
        CResultsFolder *this@<ecx>,
        unsigned int a2@<edi>,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        unsigned int *a4,
        struct IShellFolder *a5)
{
  int v6; // ecx
  int matched; // esi
  int v8; // edi
  _DWORD *v9; // edi
  unsigned int v10; // ebx
  size_t v12; // [esp-8h] [ebp-20h]
  void **v14; // [esp+0h] [ebp-18h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+8h] [ebp-10h]
  CIDLNode **v16; // [esp+Ch] [ebp-Ch]
  int i; // [esp+10h] [ebp-8h] BYREF
  CResultsFolder *v18; // [esp+14h] [ebp-4h]

  v18 = this;
  *a4 = -1;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v16 = (CIDLNode **)((char *)this + 108);
  matched = CIDLTree::MatchOne((CIDLNode **)this + 27, 1, Src, &i, v6);
  if ( matched < 0 )
  {
    v8 = ILGetSizeAndDepth((unsigned __int16 *)Src, 0);
    matched = CTLocalAllocPolicy::Alloc(64, (void *)(v8 + 5), &i, a2, v14);
    if ( matched >= 0 )
    {
      LODWORD(v12) = v8;
      v9 = (_DWORD *)i;
      memcpy((void *)(i + 4), Src, v12);
      if ( a5 )
      {
        *v9 = a5;
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))a5->lpVtbl->AddRef)(
          a5->lpVtbl->AddRef,
          a5);
      }
      matched = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                  (HDPA *)v18 + 20,
                  v9,
                  &i);
      if ( matched < 0 )
        goto LABEL_11;
      v10 = i;
      matched = CIDLTree::AddData(v16, 1, Src, i, 0);
      if ( matched < 0 )
        g_pfn_DPA_DeletePtr(*((HDPA *)v18 + 20), v10);
      else
        *a4 = v10;
      if ( matched < 0 )
LABEL_11:
        LocalFree(v9);
    }
  }
  else
  {
    *a4 = i;
  }
  LeaveCriticalSection(lpCriticalSection);
  return matched;
}
