/*
 * XREFs of ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC (-MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280 (-_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z @ 0x69944FB1 (-_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8 (-RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z.c)
 *     ?AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z @ 0x69AAEEB0 (-AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IAEPAU?$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69942990 (-_GetKid@CIDLNode@@IAEPAU-$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IAEJXZ @ 0x69944311 (-_InitSF@CIDLNode@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z @ 0x69AAEDCC (--_G-$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z.c)
 */

int __thiscall CIDLNode::GetNode(
        CIDLNode **this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct CIDLNode **a4,
        enum IDLDATAF *a5)
{
  int inited; // esi
  _DWORD *Kid; // edi
  CIDLNode *v8; // edi
  int v9; // ecx
  int v10; // eax
  char *v11; // esi
  unsigned int v12; // eax
  int v13; // ecx
  CIDLNode *v14; // ecx
  enum IDLDATAF *v15; // edi
  _WORD *v17; // ecx
  int v18; // eax
  SIZE_T v19; // [esp-4h] [ebp-34h]
  size_t v20; // [esp-4h] [ebp-34h]
  size_t v21; // [esp-4h] [ebp-34h]
  const struct _ITEMIDLIST_RELATIVE *Src; // [esp+14h] [ebp-1Ch]
  CIDLNode *v23; // [esp+18h] [ebp-18h]
  unsigned int v24; // [esp+18h] [ebp-18h]
  int Size; // [esp+20h] [ebp-10h]
  LPMALLOC ppMalloc; // [esp+28h] [ebp-8h] BYREF

  Src = a3;
  inited = -2147467259;
  if ( !a3 || !*(_WORD *)a3 )
  {
    *a4 = (struct CIDLNode *)this;
    if ( a5 )
      *(_DWORD *)a5 = 15;
    return 0;
  }
  *a4 = 0;
  Kid = (_DWORD *)CIDLNode::_GetKid(a3);
  if ( Kid )
    goto LABEL_21;
  if ( a2 )
  {
    inited = 0;
    if ( !this[2] )
    {
      v8 = this[3];
      if ( v8 )
      {
        v23 = this[1];
        inited = CIDLNode::_InitSF(this[3]);
        if ( inited < 0 )
          goto LABEL_25;
        v9 = *((_DWORD *)v8 + 2);
        ++*(_DWORD *)v8;
        v10 = (*(int (__thiscall **)(_DWORD, int, CIDLNode *, _DWORD, GUID *, char *))(*(_DWORD *)v9 + 20))(
                *(_DWORD *)(*(_DWORD *)v9 + 20),
                v9,
                v23,
                0,
                &_GUID_000214e6_0000_0000_c000_000000000046,
                (char *)this + 8);
      }
      else
      {
        v10 = STORAGE_SHGetDesktopFolderWorker(this + 2);
      }
      inited = v10;
      if ( v10 < 0 )
        goto LABEL_25;
      *this = (CIDLNode *)((char *)*this + 1);
    }
    if ( inited >= 0 )
    {
      Kid = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
      if ( Kid )
      {
        v11 = 0;
        *Kid = 0;
        Kid[1] = 0;
        Kid[2] = 0;
        Kid[3] = 0;
        Kid[4] = 0;
        Kid[7] = 0;
        Kid[5] = 0;
        Kid[6] = 0;
        v12 = *(unsigned __int16 *)a3;
        v24 = v12;
        v13 = v12 + 2;
        if ( v12 + 2 >= v12 )
        {
          LODWORD(v19) = v12 + 2;
          v11 = (char *)CoTaskMemAlloc(v19);
          if ( v11 )
          {
            Size = 0;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              Size = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                       ppMalloc->GetSize,
                       ppMalloc,
                       v11);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
                ppMalloc->Release,
                ppMalloc);
            }
            LODWORD(v20) = Size;
            memset(v11, 0, v20);
            LODWORD(v21) = v24;
            memcpy(v11, a3, v21);
            v13 = 0;
            *(_WORD *)&v11[v24] = 0;
          }
        }
        Kid[2] = v11;
        Kid[4] = this;
        if ( v11 )
        {
          *Kid = this[4];
          this[4] = (CIDLNode *)Kid;
LABEL_21:
          v14 = (CIDLNode *)(Kid + 1);
          ++Kid[1];
          v15 = a5;
          Src = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *(unsigned __int16 *)a3);
          inited = CIDLNode::GetNode(v14, a2, Src, a4, a5);
          if ( inited >= 0 )
            return inited;
          goto LABEL_26;
        }
        CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid, v13);
      }
      inited = -2147024882;
    }
LABEL_25:
    v15 = a5;
LABEL_26:
    if ( a2 )
      return inited;
    goto LABEL_29;
  }
  v15 = a5;
LABEL_29:
  if ( !v15 )
    return inited;
  *a4 = (struct CIDLNode *)this;
  v17 = (_WORD *)((char *)Src + *(unsigned __int16 *)Src);
  if ( !v17 || (v18 = 4, !*v17) )
    v18 = 6;
  *(_DWORD *)v15 = v18;
  return 1;
}
