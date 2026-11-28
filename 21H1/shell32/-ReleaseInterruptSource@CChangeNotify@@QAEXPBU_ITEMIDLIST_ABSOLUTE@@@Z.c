/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8 (-RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z.c)
 *     ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331 (-Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z @ 0x6993E7E0 (-_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z.c)
 *     ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC (-MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Remove@?$CLinkedWalk@VCRegisteredClient@@@@QAEPAU?$CLinkedNode@VCRegisteredClient@@@@XZ @ 0x699466CE (-Remove@-$CLinkedWalk@VCRegisteredClient@@@@QAEPAU-$CLinkedNode@VCRegisteredClient@@@@XZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CChangeNotify::ReleaseInterruptSource(CIDLNode **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // esi
  HDPA v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v5; // ecx
  void *v6; // edi
  HDPA *v7; // edi
  int v8; // ecx
  struct _ITEMIDLIST_ABSOLUTE *v9; // edi
  CIDLNode **v10; // esi
  int ***v11; // eax
  int **v12; // esi
  bool v13; // zf
  int v14; // eax
  void *v15; // esi
  int *v16; // [esp+4h] [ebp-30h]
  struct IShellItem *v17; // [esp+8h] [ebp-2Ch]
  _DWORD **StackCookie; // [esp+10h] [ebp-24h]
  HDPA *StackCookie_4; // [esp+14h] [ebp-20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v20; // [esp+18h] [ebp-1Ch]
  int v21; // [esp+1Ch] [ebp-18h]
  _DWORD v22[2]; // [esp+20h] [ebp-14h] BYREF
  CIDLNode **v23; // [esp+28h] [ebp-Ch]
  void *p; // [esp+2Ch] [ebp-8h] BYREF

  v23 = this;
  if ( this[6] )
  {
    v3 = _ILCloneInterruptID(0, (int)a2, 0, v16, v17);
    v20 = v3;
    if ( v3 )
    {
      v4 = DPA_Create(2);
      if ( v4 )
      {
        if ( CIDLTree::MatchMany(this[6], 1, v3, (CIDLMatchMany **)&StackCookie_4) >= 0 )
        {
          while ( 1 )
          {
            v7 = StackCookie_4;
            if ( CIDLMatchMany::Next((CIDLMatchMany *)StackCookie_4, (int *)&p, v5) )
              break;
            v6 = p;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
            DPA_InsertPtr(v4, 0x7FFFFFFF, v6);
          }
          v8 = 0;
          v21 = 0;
          if ( *(int *)v4 > 0 )
          {
            v9 = v20;
            do
            {
              StackCookie = *(_DWORD ***)(*((_DWORD *)v4 + 1) + 4 * v8);
              ((void (__thiscall *)(_DWORD, _DWORD **, void **))(*StackCookie)[9])((*StackCookie)[9], StackCookie, &p);
              p = (char *)p - 1;
              if ( !p )
              {
                v10 = v23;
                if ( CIDLTree::RemoveData((CIDLNode **)v23[6], v9, (int)StackCookie) >= 0 )
                {
                  v11 = (int ***)(v10 + 8);
                  v12 = 0;
                  v22[0] = v11;
                  while ( 1 )
                  {
                    if ( v12 )
                    {
                      v12 = (int **)*v12;
                    }
                    else
                    {
                      if ( !v11 )
                        break;
                      v12 = *v11;
                    }
                    v22[1] = v12;
                    if ( !v12 )
                      break;
                    v13 = SHIsSameObject((_DWORD **)v12[1], StackCookie) == 0;
                    v11 = (int ***)v22[0];
                    if ( !v13 )
                    {
                      v14 = CLinkedWalk<CRegisteredClient>::Remove(v22);
                      v15 = (void *)v14;
                      if ( v14 )
                      {
                        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)(v14 + 4));
                        operator delete(v15, (const struct std::nothrow_t *)8);
                      }
                      break;
                    }
                  }
                }
              }
              ((void (__thiscall *)(_DWORD, _DWORD **, void *))(*StackCookie)[10])((*StackCookie)[10], StackCookie, p);
              v8 = v21 + 1;
              v21 = v8;
            }
            while ( v8 < *(_DWORD *)v4 );
            v7 = StackCookie_4;
          }
          if ( v7 )
          {
            CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(v7 + 4);
            if ( v7[4] )
              CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(v7 + 4);
            operator delete(v7, (const struct std::nothrow_t *)0x14);
          }
          v3 = v20;
        }
        DPA_DestroyCallback(
          v4,
          CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
          0);
      }
      CoTaskMemFree(v3);
    }
  }
}
