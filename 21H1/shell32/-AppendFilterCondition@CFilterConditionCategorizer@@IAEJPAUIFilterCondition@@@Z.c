/*
 * XREFs of ?AppendFilterCondition@CFilterConditionCategorizer@@IAEJPAUIFilterCondition@@@Z @ 0x69A8077E
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ @ 0x69A82150 (-OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z @ 0x69A83AE9 (-SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z.c)
 */

int __thiscall CFilterConditionCategorizer::AppendFilterCondition(HDPA *this, struct IFilterCondition *a2)
{
  struct IFilterCondition *v3; // ecx
  int appended; // edi
  struct IFilterCondition *v6; // [esp+0h] [ebp-10h]
  struct IFilterCondition **v7; // [esp+4h] [ebp-Ch]
  void *p; // [esp+8h] [ebp-8h] BYREF

  p = 0;
  v3 = a2;
  if ( a2 )
    appended = SHResolveFilterCondition(v6, v7);
  else
    appended = 0;
  if ( appended >= 0 )
  {
    appended = -2147024882;
    if ( this[28] || CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this + 28, 8) )
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 28, p, (int)v3);
    SafeRelease<IFolderFilter>((int *)&p);
  }
  return appended;
}
