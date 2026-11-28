/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC (-MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280 (-_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  int v2; // edi
  int v5; // ebx
  HDPA v6; // eax
  struct _DPA *v7; // esi
  int **v8; // eax
  int **v9; // ecx
  int *v10; // eax
  int v11; // edx

  v2 = (int)a2;
  if ( !a2 )
    return -2147024809;
  v5 = -2147467259;
  v6 = DPA_Create(10);
  *this = v6;
  if ( v6 )
  {
    v7 = DPA_Create(10);
    if ( v7 )
    {
      v5 = 0;
      do
      {
        if ( v5 < 0 )
          break;
        v8 = (int **)operator new(8u, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v8[1] = 0;
          *v8 = (int *)(v2 + 16);
        }
        else
        {
          v9 = 0;
        }
        if ( !v9 )
          v5 = -2147024882;
        if ( !v5 )
        {
          do
          {
            v10 = v9[1];
            if ( v10 || (v10 = *v9) != 0 )
            {
              v11 = *v10;
              v9[1] = (int *)*v10;
              if ( v11 )
                break;
            }
            operator delete(v9, (const struct std::nothrow_t *)8);
            if ( *(int *)v7 <= 0 )
              v9 = 0;
            else
              v9 = (int **)g_pfn_DPA_DeletePtr(v7, *(_DWORD *)v7 - 1);
            if ( !v9 )
              v5 = 1;
            v2 = v9 != 0 ? v2 : 0;
          }
          while ( !v5 );
          if ( !v5 )
          {
            v2 = v9[1] != 0 ? (unsigned int)(v9[1] + 1) : 0;
            if ( DPA_InsertPtr(v7, 0x7FFFFFFF, v9) == -1 || DPA_InsertPtr(*this, 0x7FFFFFFF, (void *)v2) == -1 )
              v5 = -2147024882;
          }
        }
      }
      while ( v2 );
      DPA_DestroyCallback(v7, CIDLTreeTraversor::_DestroyKidWalkerStackElement, 0);
    }
  }
  return v5;
}
