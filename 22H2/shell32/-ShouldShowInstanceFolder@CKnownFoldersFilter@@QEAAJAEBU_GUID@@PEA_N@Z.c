/*
 * XREFs of ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180477FC4
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180477E80 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1802CE610 (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1802CE7F0 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x180477ACC (-GetKnownFolderTarget@CKnownFoldersFilter@@QEAA-AU_GUID@@AEBU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKnownFoldersFilter::ShouldShowInstanceFolder(LPVOID *this, const struct _GUID *a2, bool *a3)
{
  int v6; // eax
  CKnownFoldersFilter *v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rax
  LPVOID v11; // rdi
  __int64 (__fastcall *v12)(LPVOID, struct _GUID *, struct IKnownFolder **); // rbx
  int ShouldShowKnownFolder; // eax
  __int64 v14; // rdx
  struct IKnownFolder *v15; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v16; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
      (const char *)(unsigned int)v6);
    return v8;
  }
  CKnownFoldersFilter::GetKnownFolderTarget(v7, &v16, a2);
  v10 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = *(_QWORD *)v16.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v10 )
  {
    v15 = 0LL;
    v11 = *this;
    v12 = *(__int64 (__fastcall **)(LPVOID, struct _GUID *, struct IKnownFolder **))(*(_QWORD *)*this + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    ShouldShowKnownFolder = v12(v11, &v16, &v15);
    v8 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v14 = 98LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
        (const char *)(unsigned int)ShouldShowKnownFolder);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      return v8;
    }
    ShouldShowKnownFolder = CKnownFoldersFilter::ShouldShowKnownFolder(this, v15, a3);
    v8 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v14 = 99LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  return 0LL;
}
