/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4E0
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18001B4F4 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007A758 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18007B050 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C35C (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18007E080 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18029C05C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18029C0F8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 i; // r8
  int v6; // ecx
  int v7; // eax
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // rax
  __int64 result; // rax
  unsigned int v14; // ecx
  __int64 v16; // rax
  __int64 v17; // rax

  for ( i = *((_QWORD *)this + 1); i; i = *((_QWORD *)this + 1) )
  {
    v6 = *(_DWORD *)this;
    v7 = *(_DWORD *)this & 0x10000001;
    if ( (*(_DWORD *)this & 0xF) == 0 && v7 != 268435457 )
      return 2147500037LL;
    if ( v7 == 268435457 )
    {
      *a2 = *(_QWORD *)(i + 48);
      result = 0LL;
      *(_DWORD *)this = v6 & 0xEFFFFFFE;
      return result;
    }
    v8 = (__int64 *)*((_QWORD *)this + 3);
    if ( v8 )
    {
      v10 = *v8;
    }
    else
    {
      v9 = (__int64 *)*((_QWORD *)this + 2);
      if ( !v9 )
        goto LABEL_8;
      v10 = *v9;
    }
    *((_QWORD *)this + 3) = v10;
    if ( !v10 )
    {
LABEL_8:
      v11 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) != 0 )
      {
        v12 = *(_QWORD *)(*((_QWORD *)this + 1) + 24LL);
        *((_QWORD *)this + 1) = v12;
        if ( v12 )
        {
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v12 + 40;
          if ( (v11 & 1) != 0 )
          {
            *(_DWORD *)this = v11 & 0xFFFFFFFE;
          }
          else if ( (v11 & 3) != 0 )
          {
            *(_DWORD *)this = v11 & 0xFFFFFFFC;
          }
        }
        else
        {
          v14 = v11 & 0xFFFFFFF8;
          *(_DWORD *)this = v14;
          if ( (v14 & 8) != 0
            && !(unsigned int)CIDLTreeTraversor::Next(
                                (CIDLMatchMany *)((char *)this + 32),
                                (struct CIDLNode **)this + 1) )
          {
            v16 = *((_QWORD *)this + 1);
            *((_QWORD *)this + 3) = 0LL;
            *((_QWORD *)this + 2) = v16 + 40;
          }
        }
      }
      else if ( (v11 & 8) != 0 )
      {
        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), (struct CIDLNode **)this + 1) )
        {
          *(_DWORD *)this &= ~8u;
        }
        else
        {
          v17 = *((_QWORD *)this + 1);
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v17 + 40;
        }
      }
      continue;
    }
    if ( (*(_DWORD *)(v10 + 8) & *(_DWORD *)this) != 0 )
    {
      result = 0LL;
      *a2 = *(_QWORD *)(v10 + 16);
      return result;
    }
  }
  return 2147500037LL;
}
