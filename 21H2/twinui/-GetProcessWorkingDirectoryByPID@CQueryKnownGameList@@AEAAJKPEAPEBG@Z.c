/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018AF70
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180031110 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180058C5C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800C3C64 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012F2B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013992C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x180184B8C (--1-$unique_ptr@$$BY0A@$$CBGU-$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180185C38 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int ProcessWorkingDirectoryByPID; // edi
  size_t v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  unsigned __int16 *v12; // rbx
  size_t v13; // rax
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // r14
  __int64 v16; // rdx
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v20; // [rsp+88h] [rbp+48h] BYREF

  v17[1] = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3BF,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v17[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 19, &v19);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    v17,
    (__int64 *)&this[18].SpinCount);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
  v7 = v17[0];
  if ( !v17[0] )
  {
    LODWORD(v19) = 260;
    v20 = 0LL;
    v12 = (unsigned __int16 *)operator new[](0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v20 = v12;
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(
                                       a2,
                                       1,
                                       (char *)v12,
                                       (unsigned __int16 *)&v19);
      if ( ProcessWorkingDirectoryByPID == -2147024774 )
      {
        v13 = 2LL * (unsigned int)v19;
        if ( !is_mul_ok((unsigned int)v19, 2uLL) )
          v13 = -1LL;
        v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
        v15 = v12;
        if ( v14 != v12 )
        {
          operator delete[](v12);
          v12 = v14;
          v20 = v14;
          v15 = v14;
        }
        if ( !v15 )
        {
          v16 = 996LL;
LABEL_25:
          ProcessWorkingDirectoryByPID = -2147024882;
          goto LABEL_26;
        }
        ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(
                                         a2,
                                         1,
                                         (char *)v12,
                                         (unsigned __int16 *)&v19);
        v12 = v15;
      }
      if ( ProcessWorkingDirectoryByPID >= 0 )
      {
        v20 = 0LL;
        *a3 = v12;
LABEL_23:
        std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v20);
        ProcessWorkingDirectoryByPID = 0;
        goto LABEL_28;
      }
      v16 = 1002LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
      goto LABEL_27;
    }
    v16 = 988LL;
    goto LABEL_25;
  }
  ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v17[0] + 40LL))(
                                   v17[0],
                                   a2,
                                   0LL,
                                   &v19);
  if ( ProcessWorkingDirectoryByPID >= 0 )
  {
    v9 = 2LL * (unsigned int)v19;
    if ( !is_mul_ok((unsigned int)v19, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v20 = v10;
    if ( !v10 )
    {
      ProcessWorkingDirectoryByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CF,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_27:
      std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>((void **)&v20);
      goto LABEL_28;
    }
    ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 40LL))(
                                     v7,
                                     a2,
                                     v10,
                                     &v19);
    if ( ProcessWorkingDirectoryByPID < 0 )
      goto LABEL_27;
    v20 = 0LL;
    *a3 = v11;
    goto LABEL_23;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(v17);
  return (unsigned int)ProcessWorkingDirectoryByPID;
}
