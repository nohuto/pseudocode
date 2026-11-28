/*
 * XREFs of ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5
 * Callers:
 *     ?BindUpToInterface@@YGJPAUIShellItem@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x698D9761 (-BindUpToInterface@@YGJPAUIShellItem@@PAPAU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x6995F5A0 (-ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIS.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z @ 0x69AF1391 (-_AddtoRecentDocs@COpenControlPanel@@AAEJPBG_N@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z @ 0x69B6801A (-_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z.c)
 *     ?ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU1@@Z @ 0x69CB4DB6 (-ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV-$CDPA@U_ITEMID.c)
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69CBACA0 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge _ILCombineAndFree@<eax>(
        ITEMIDLIST *a1@<edx>,
        ITEMIDLIST *a2@<ecx>,
        struct _ITEMIDLIST_RELATIVE *a3,
        struct _ITEMIDLIST_RELATIVE *a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-Ch]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+4h] [ebp-8h]

  if ( a1 && a2 )
  {
    v7 = SHILCombine(a1, a2, a3, v9, v10);
    CoTaskMemFree(a2);
    CoTaskMemFree(a1);
  }
  else
  {
    v7 = 0;
    if ( a2 )
    {
      *(_DWORD *)a3 = a2;
    }
    else if ( a1 )
    {
      *(_DWORD *)a3 = a1;
    }
    else
    {
      return -2147024809;
    }
  }
  return v7;
}
