/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B135C0 (-BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLayoutFolder@@QAE@XZ @ 0x69B13149 (--0CLayoutFolder@@QAE@XZ.c)
 *     ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20 (-Release@CLayoutFolder@@UAGKXZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AAEJXZ @ 0x69B15597 (-_EnsureChildren@CLayoutFolder@@AAEJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z @ 0x69B1633C (-_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B1641A (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __userpurge CLayoutFolder::_CreateFolder@<eax>(
        CLayoutFolder *this@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a2@<edi>,
        const ITEMIDLIST *a3,
        IID *riid,
        void **ppv)
{
  int v6; // esi
  HANDLE ProcessHeap; // eax
  CLayoutFolder *v8; // eax
  CLayoutFolder *v9; // edi
  int IsValid; // eax
  int *v11; // eax
  int v12; // eax
  int v13; // eax
  struct IXMLDOMElement **Ptr; // eax
  void *v16; // ecx
  INT_PTR v17; // [esp-8h] [ebp-20h]
  SIZE_T v18; // [esp-4h] [ebp-1Ch]
  struct _ITEMIDLIST_ABSOLUTE **v20; // [esp+0h] [ebp-18h]
  _BYTE v21[16]; // [esp+8h] [ebp-10h] BYREF

  v6 = CLayoutFolder::_EnsureChildren(this);
  if ( v6 >= 0 )
  {
    LODWORD(v18) = 2764;
    ProcessHeap = GetProcessHeap();
    v8 = (CLayoutFolder *)HeapAlloc(ProcessHeap, 8u, v18);
    if ( !v8 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
      _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v9 = CLayoutFolder::CLayoutFolder(v8);
    if ( !v9 )
      return -2147024882;
    v6 = SHILCombine(a3, *((const ITEMIDLIST **)this + 13), (CLayoutFolder *)((char *)v9 + 52), a2, v20);
    if ( v6 >= 0 )
    {
      IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a3);
      v11 = IsValid != 0 ? (int *)(IsValid + 14) : 0;
      if ( v11 )
      {
        v12 = *v11;
        if ( v12 == -2 )
        {
          v13 = CLayoutFolder::_InitializeFromFolderAndDOM(v9, this, 0);
          goto LABEL_11;
        }
        LODWORD(v17) = v12;
        Ptr = (struct IXMLDOMElement **)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v17);
        if ( Ptr )
        {
          v13 = CLayoutFolder::_InitializeFromFolderAndDOM(v9, this, *Ptr);
LABEL_11:
          v6 = v13;
          if ( v13 >= 0 )
            v6 = QISearch(v9, &stru_6981D588, riid, ppv);
          goto LABEL_14;
        }
      }
      v6 = -2147024809;
    }
LABEL_14:
    CLayoutFolder::Release(v9);
  }
  return v6;
}
