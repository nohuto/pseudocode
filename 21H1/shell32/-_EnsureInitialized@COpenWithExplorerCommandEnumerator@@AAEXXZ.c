/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69A9ABC0 (-Next@COpenWithExplorerCommandEnumerator@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCom.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58 (-Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 *     CreateInstance_COpenWithGalleryButton_ @ 0x69A9671A (CreateInstance_COpenWithGalleryButton_.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69A97EDE (-Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GU.c)
 */

void __thiscall COpenWithExplorerCommandEnumerator::_EnsureInitialized(COpenWithExplorerCommandEnumerator *this)
{
  int SimpleTaskItem; // eax
  CSimpleTaskItem *v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, int, char *, _DWORD); // ecx
  int v5; // ecx
  int v6; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  struct CSimpleTaskItem **v9; // [esp+4h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-28h]
  CSimpleTaskItem *v11; // [esp+10h] [ebp-1Ch] BYREF
  struct IShellItem v12; // [esp+14h] [ebp-18h] BYREF
  void *p[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  if ( !*((_BYTE *)this + 16) )
  {
    if ( !*((_BYTE *)this + 17) )
    {
      v11 = 0;
      v14 = 0;
      SimpleTaskItem = Create_SimpleTaskItem(
                         &pszSubIdList,
                         &pszSubIdList,
                         &pszSubIdList,
                         (unsigned __int16 *)&v11,
                         v7,
                         v9);
      v3 = v11;
      if ( SimpleTaskItem >= 0 )
      {
        v12.lpVtbl = 0;
        LOBYTE(v14) = 1;
        if ( Create_SingleItemSplitDefaultCommand(
               v11,
               *((struct IUnknown **)this + 1),
               *((struct IShellItem **)this + 6),
               (struct CSimpleTaskItem *)&_GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
               &v12,
               v8,
               v10) >= 0 )
        {
          p[0] = 0;
          LOBYTE(v14) = 2;
          if ( (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, void **))v12.lpVtbl->QueryInterface + 10))(
                 *((_DWORD *)v12.lpVtbl->QueryInterface + 10),
                 v12.lpVtbl,
                 p) >= 0
            && CEnumExplorerCommandOnEnumUICommand::CreateInstance((int)p[0], (void **)this + 7) >= 0 )
          {
            v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *, _DWORD))(**((_DWORD **)this + 7) + 12);
            if ( !v4(v4, *((_DWORD *)this + 7), 1, (char *)this + 32, 0) )
              *((_BYTE *)this + 18) = 1;
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)p);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
      }
      v14 = -1;
      if ( v3 )
        CSimpleTaskItem::Release(v3);
    }
    if ( !*((_BYTE *)this + 18)
      && CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 9, 1) )
    {
      p[0] = 0;
      v14 = 3;
      if ( CreateInstance_COpenWithGalleryButton_(v5, p) >= 0
        && CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 9, p[0], v6) >= 0 )
      {
        p[0] = 0;
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)p);
    }
    *((_BYTE *)this + 16) = 1;
  }
}
