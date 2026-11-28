/*
 * XREFs of ??R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ @ 0x1804DEB74
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1804DF598 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800213C4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800AFF08 (-EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1804DEEAC (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x1804DF64C (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_99e26e9f20ab545bdbe724390ced848a_::operator()(RTL_SRWLOCK **a1)
{
  DWORD v2; // eax
  const char *v3; // r9
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rdi
  unsigned int v7; // r14d
  StateRepoNewMenuCache *v8; // rax
  int v9; // ebx
  NewMenuEntry *v10; // rcx
  RTL_SRWLOCK *v11; // rbx
  NewMenuEntry *v12; // r15
  PVOID Ptr; // rdx
  NewMenuEntry *v14; // rcx
  NewMenuEntry **v15; // rdx
  __int64 v16; // rbx
  _DWORD *v17; // rcx
  NewMenuEntry *v18; // rcx
  NewMenuEntry *v20; // [rsp+38h] [rbp-48h] BYREF
  NewMenuEntry **v21; // [rsp+40h] [rbp-40h] BYREF
  struct NewMenuEntry *v22; // [rsp+48h] [rbp-38h] BYREF
  char v23; // [rsp+50h] [rbp-30h]
  NewMenuEntry **v24; // [rsp+60h] [rbp-20h]
  int v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  StateRepoNewMenuCache::EnsureCacheAsync((StateRepoNewMenuCache *)*a1);
  v2 = WaitForSingleObjectEx((*a1)[5].Ptr, (DWORD)(*a1)[6].Ptr, 0);
  if ( v2 == 258 )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0LL;
  }
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2569LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
    __debugbreak();
  }
  v4 = *a1 + 4;
  v6 = (RTL_SRWLOCK *)((unsigned __int64)v4 & -(__int64)(TryAcquireSRWLockShared(v4) != 0));
  if ( !v6 )
  {
LABEL_22:
    if ( v6 )
      ReleaseSRWLockShared(v6);
    return 0LL;
  }
  v7 = 0;
  v8 = (StateRepoNewMenuCache *)*a1;
  if ( !(*a1)[1].Ptr )
  {
LABEL_20:
    v16 = *((_QWORD *)v8 + 1);
    v17 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                      v5,
                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      LODWORD(v20) = v16;
      v24 = &v20;
      v25 = 4;
      v26 = 0;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)v17,
        (unsigned __int8 *)dword_1806432C9,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)&v21);
    }
    goto LABEL_22;
  }
  v5 = 0LL;
  while ( 1 )
  {
    v20 = 0LL;
    v21 = &v20;
    v22 = 0LL;
    v23 = 1;
    v9 = StateRepoNewMenuCache::CopyNewMenuEntry(
           (StateRepoNewMenuCache *)v5,
           *(struct NewMenuEntry **)(*(_QWORD *)v8 + 8 * v5),
           &v22);
    if ( v23 )
    {
      v10 = *v21;
      *v21 = v22;
      if ( v10 )
        NewMenuEntry::`scalar deleting destructor'(v10);
    }
    if ( v9 < 0 )
      break;
    v11 = a1[1];
    v12 = v20;
    Ptr = v11[1].Ptr;
    if ( Ptr == v11[3].Ptr
      && CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
           (__int64)a1[1],
           (unsigned __int64)Ptr + 1) < 0 )
    {
      v14 = v20;
    }
    else
    {
      v15 = (NewMenuEntry **)((char *)v11->Ptr + 8 * (__int64)v11[1].Ptr++);
      if ( v15 )
        *v15 = v12;
      v14 = 0LL;
    }
    v20 = 0LL;
    if ( v14 )
      NewMenuEntry::`scalar deleting destructor'(v14);
    ++v7;
    v8 = (StateRepoNewMenuCache *)*a1;
    v5 = v7;
    if ( (PVOID)v7 >= (*a1)[1].Ptr )
      goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v9);
  v18 = v20;
  v20 = 0LL;
  if ( v18 )
    NewMenuEntry::`scalar deleting destructor'(v18);
  ReleaseSRWLockShared(v6);
  return (unsigned int)v9;
}
