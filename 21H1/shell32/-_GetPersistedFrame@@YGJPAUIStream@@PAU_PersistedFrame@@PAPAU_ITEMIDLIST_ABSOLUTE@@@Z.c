/*
 * XREFs of ?_GetPersistedFrame@@YGJPAUIStream@@PAU_PersistedFrame@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB199E
 * Callers:
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AAEJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB14A0 (-_BrowseToViewFromTL@CExplorerBrowser@@AAEJPAUIStream@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 */

HRESULT __userpurge _GetPersistedFrame@<eax>(
        ULONG *a1@<edx>,
        IStream *a2@<ecx>,
        const ITEMIDLIST *a3@<edi>,
        struct IStream *a4,
        struct _PersistedFrame *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT v7; // esi
  ULONG v8; // ecx
  IStream_vtbl *v9; // edi
  unsigned int v12; // [esp+0h] [ebp-10h]
  UINT v13; // [esp+0h] [ebp-10h]
  void **v14; // [esp+4h] [ebp-Ch]
  void *pv; // [esp+Ch] [ebp-4h] BYREF

  a4->__vftable = 0;
  v7 = IStream_Read(a2, a1, 0x1Cu);
  if ( v7 >= 0 )
  {
    v7 = -2147418113;
    if ( *a1 == 28 )
    {
      v8 = a1[1];
      if ( v8 - 2 <= 0xFFFD )
      {
        v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, -2147418113, __PAIR64__(&pv, v8), v12, v14);
        if ( v7 >= 0 )
        {
          v9 = (IStream_vtbl *)pv;
          v7 = IStream_Read(a2, pv, a1[1]);
          if ( v7 >= 0 )
          {
            if ( IDListContainerIsConsistent(a3, v13) )
            {
              a4->__vftable = v9;
              v9 = 0;
            }
            else
            {
              v7 = -2147024883;
            }
          }
          CoTaskMemFree(v9);
        }
      }
    }
  }
  return v7;
}
