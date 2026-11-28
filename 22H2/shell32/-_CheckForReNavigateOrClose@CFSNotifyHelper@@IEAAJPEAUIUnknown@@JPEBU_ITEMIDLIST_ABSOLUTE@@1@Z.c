/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18053BBB4
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x18029DB04 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180121240 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     IsFolderTreeVisible @ 0x1805314CC (IsFolderTreeVisible.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18053B658 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18053B70C (-Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18053C1DC (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x1805412A0 (SHILTranslateGlobalEvent.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  int Error; // edi
  const ITEMIDLIST *v9; // rbx
  char v10; // bl
  CheckAndReNavigateToParentTask *v11; // rax
  CheckAndReNavigateToParentTask *v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  void *v15[8]; // [rsp+48h] [rbp-40h] BYREF

  v15[1] = (void *)-2LL;
  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v15[0] = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      SHILTranslateGlobalEvent(a3, pidl1, v15);
      v9 = (const ITEMIDLIST *)v15[0];
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)_IsParentOf((const struct _ITEMIDLIST_ABSOLUTE *)pidl1, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v9
       || !ILIsEqual(v9, a4)
       && !(unsigned int)_IsParentOf((const struct _ITEMIDLIST_ABSOLUTE *)v9, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_27;
    }
    v10 = 0;
    if ( (a3 & 0xC0) != 0 || !(unsigned int)IsFolderTreeVisible(a2) && (a3 & 0x4014) != 0 )
      v10 = 1;
    v14 = 0LL;
    if ( v10
      && (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14),
          (int)IUnknown_QueryServiceForWebBrowserApp(a2, &GUID_0002df05_0000_0000_c000_000000000046, &v14) >= 0) )
    {
      Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 256LL))(v14);
    }
    else
    {
      v11 = (CheckAndReNavigateToParentTask *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        *(_OWORD *)v11 = 0LL;
        *((_OWORD *)v11 + 1) = 0LL;
        *((_QWORD *)v11 + 3) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        Error = CheckAndReNavigateToParentTask::Initialize(
                  v12,
                  a2,
                  a3,
                  (const struct _ITEMIDLIST_ABSOLUTE *)a4,
                  (const struct _ITEMIDLIST_ABSOLUTE *)pidl1);
        if ( Error >= 0 )
        {
          if ( (unsigned int)SHQueueUserWorkItem(
                               CheckAndReNavigateToParentTask::s_RenavigateToParent,
                               v12,
                               0LL,
                               0LL,
                               0LL,
                               0LL,
                               16) )
          {
            Error = 0;
            goto LABEL_26;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_26;
        }
        CheckAndReNavigateToParentTask::`scalar deleting destructor'(v12);
        goto LABEL_26;
      }
      Error = -2147024882;
    }
LABEL_26:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
LABEL_27:
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(v15);
  }
  return (unsigned int)Error;
}
