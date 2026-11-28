/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180283BA8
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180281450 (-Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F9AD4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x180103948 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180270FC4 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1802714C4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     CreateInstance_COpenWithGalleryButton_ @ 0x18027C0DC (CreateInstance_COpenWithGalleryButton_.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18027DD34 (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(COpenWithExplorerCommandEnumerator *this)
{
  int SimpleTaskItem; // eax
  CSimpleTaskItem *v3; // rbx
  __int64 v4; // rcx
  int appended; // eax
  struct IEnumUICommand *v6; // rcx
  CSimpleTaskItem *v7; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUICommand *v8; // [rsp+38h] [rbp-18h] BYREF
  void *v9; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v7 = 0LL;
      SimpleTaskItem = Create_SimpleTaskItem(&pszStart, &pszStart, &pszStart, (char ***)&v7);
      v3 = v7;
      if ( SimpleTaskItem >= 0 )
      {
        v9 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(
                    *((struct IUnknown **)this + 1),
                    v7,
                    *((struct IShellItem **)this + 5),
                    &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
                    &v9) >= 0 )
        {
          v8 = 0LL;
          if ( (*(int (__fastcall **)(void *, struct IEnumUICommand **))(*(_QWORD *)v9 + 80LL))(v9, &v8) >= 0
            && (int)CEnumExplorerCommandOnEnumUICommand::CreateInstance(v8, (struct IEnumExplorerCommand **)this + 6) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
                  *((_QWORD *)this + 6),
                  1LL,
                  (char *)this + 56,
                  0LL) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
      }
      if ( v3 )
        CSimpleTaskItem::Release(v3);
    }
    if ( !*((_BYTE *)this + 30)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 8, 1) )
    {
      v8 = 0LL;
      if ( (int)CreateInstance_COpenWithGalleryButton_(v4, &v8) >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     (HDPA *)this + 8,
                     v8);
        v6 = v8;
        if ( appended >= 0 )
          v6 = 0LL;
        v8 = v6;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
    }
    *((_BYTE *)this + 28) = 1;
  }
}
