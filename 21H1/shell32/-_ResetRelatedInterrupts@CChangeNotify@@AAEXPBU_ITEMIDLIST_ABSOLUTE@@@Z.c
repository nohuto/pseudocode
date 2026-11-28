/*
 * XREFs of ?_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6995E22E
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC (-MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CChangeNotify::_ResetRelatedInterrupts(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CIDLNode *v2; // ecx
  struct _ITEMIDLIST_ABSOLUTE **v3; // ecx
  _DWORD *v4; // edi
  int i; // eax
  struct _ITEMIDLIST_ABSOLUTE **v6; // ecx
  _DWORD *v7; // esi
  struct _DPA *v8; // eax
  void *lpMem; // [esp+0h] [ebp-8h] BYREF
  void *v10; // [esp+4h] [ebp-4h] BYREF

  v2 = (CIDLNode *)*((_DWORD *)this + 6);
  if ( v2 )
  {
    if ( CIDLTree::MatchMany(v2, 7, a2, (CIDLMatchMany **)&lpMem) >= 0 )
    {
      v4 = lpMem;
      for ( i = CIDLMatchMany::Next((CIDLMatchMany *)lpMem, (int *)&v10, v3);
            !i;
            i = CIDLMatchMany::Next((CIDLMatchMany *)v4, (int *)&v10, v6) )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v10 + 20))(*(_DWORD *)(*(_DWORD *)v10 + 20), v10, 0);
      }
      if ( v4 )
      {
        v7 = v4 + 4;
        v8 = (struct _DPA *)v4[4];
        if ( v8 )
        {
          DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
          *v7 = 0;
          DPA_Destroy(0);
          *v7 = 0;
        }
        operator delete(v4, (const struct std::nothrow_t *)0x14);
      }
    }
  }
}
