/*
 * XREFs of ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6995E22E (-_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608 (-MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 */

int __thiscall CIDLMatchMany::Next(CIDLMatchMany *this, int *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v4; // ecx
  char *v5; // edi
  int v6; // edx
  int v7; // eax
  int *v8; // eax
  int *v9; // ecx
  int v10; // ecx
  int v11; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax

  v4 = *((_DWORD *)this + 1);
  v5 = (char *)this + 4;
  if ( v4 )
  {
    do
    {
      v6 = *(_DWORD *)this;
      v7 = *(_DWORD *)this & 0x10000001;
      if ( (*(_DWORD *)this & 0xF) == 0 && v7 != 268435457 )
        return -2147467259;
      if ( v7 == 268435457 )
      {
        v13 = *(_DWORD *)(v4 + 24);
        *(_DWORD *)this = v6 & 0xEFFFFFFE;
        *a2 = v13;
        return 0;
      }
      v8 = (int *)*((_DWORD *)this + 3);
      if ( v8 )
      {
        v10 = *v8;
      }
      else
      {
        v9 = (int *)*((_DWORD *)this + 2);
        if ( !v9 )
          goto LABEL_8;
        v10 = *v9;
      }
      *((_DWORD *)this + 3) = v10;
      if ( !v10 )
      {
LABEL_8:
        if ( (v6 & 7) != 0 )
        {
          v11 = *(_DWORD *)(*(_DWORD *)v5 + 12);
          *(_DWORD *)v5 = v11;
          if ( v11 )
          {
            *((_DWORD *)this + 3) = 0;
            *((_DWORD *)this + 2) = v11 + 20;
            if ( (v6 & 1) != 0 )
            {
              *(_DWORD *)this = v6 & 0xFFFFFFFE;
            }
            else if ( (v6 & 3) != 0 )
            {
              *(_DWORD *)this = v6 & 0xFFFFFFFC;
            }
          }
          else
          {
            *(_DWORD *)this = v6 & 0xFFFFFFF8;
            if ( (v6 & 8) != 0
              && !CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 16), (struct CIDLNode **)this + 1) )
            {
              v14 = *(_DWORD *)v5 + 20;
              *((_DWORD *)this + 3) = 0;
              *((_DWORD *)this + 2) = v14;
            }
          }
        }
        else if ( (v6 & 8) != 0 )
        {
          if ( CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 16), (struct CIDLNode **)this + 1) )
          {
            *(_DWORD *)this &= ~8u;
          }
          else
          {
            v15 = *(_DWORD *)v5 + 20;
            *((_DWORD *)this + 3) = 0;
            *((_DWORD *)this + 2) = v15;
          }
        }
        goto LABEL_13;
      }
      if ( (v6 & *(_DWORD *)(v10 + 4)) != 0 )
      {
        *a2 = *(_DWORD *)(v10 + 8);
        return 0;
      }
LABEL_13:
      v4 = *(_DWORD *)v5;
    }
    while ( *(_DWORD *)v5 );
  }
  return -2147467259;
}
