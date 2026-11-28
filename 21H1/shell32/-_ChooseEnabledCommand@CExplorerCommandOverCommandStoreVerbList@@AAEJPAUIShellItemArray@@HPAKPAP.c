/*
 * XREFs of ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAPAUIExplorerCommand@@@Z @ 0x69B305AF
 * Callers:
 *     ?GetState@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B300B0 (-GetState@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B302F0 (-Invoke@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z @ 0x698C3564 (-GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Next@CMultiSzIteratorW@@QAEXXZ @ 0x69B3043B (-Next@CMultiSzIteratorW@@QAEXXZ.c)
 */

int __thiscall CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4,
        struct IExplorerCommand **a5)
{
  int v6; // edi
  unsigned int v7; // ecx
  _WORD *v8; // esi
  struct IExplorerCommand *v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-3Ch]
  void **v12; // [esp+4h] [ebp-38h]
  _WORD *i; // [esp+20h] [ebp-1Ch] BYREF
  int v15; // [esp+24h] [ebp-18h] BYREF
  IUnknown *punk[5]; // [esp+28h] [ebp-14h] BYREF

  if ( a5 )
    *a5 = 0;
  v6 = -2147467259;
  punk[0] = 0;
  punk[4] = 0;
  v7 = 1;
  v8 = (_WORD *)*((_DWORD *)this + 16);
  v15 = 1;
  for ( i = v8; v6 != -2147483638 && *v8; v8 = i )
  {
    ATL::AtlComPtrAssign(punk, 0);
    if ( GetCanonicalCommand(
           (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (int)v8,
           (const unsigned __int16 *)punk,
           v11,
           v12) >= 0 )
    {
      IUnknown_SetSite(punk[0], *((IUnknown **)this + 1));
      v6 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, int, int *))punk[0]->__vftable[2].AddRef)(
             punk[0]->__vftable[2].AddRef,
             punk[0],
             a2,
             a3,
             &v15);
      IUnknown_SetSite(punk[0], 0);
    }
    CMultiSzIteratorW::Next((CMultiSzIteratorW *)&i);
    v7 = v15;
    if ( (v15 & 3) == 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( (v7 & 3) != 0 )
    {
      v6 = -2147467259;
    }
    else
    {
      v6 = 0;
      if ( a5 )
      {
        v9 = (struct IExplorerCommand *)punk[0];
        punk[0] = 0;
        *a5 = v9;
      }
      if ( a4 )
        *a4 = v7;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return v6;
}
