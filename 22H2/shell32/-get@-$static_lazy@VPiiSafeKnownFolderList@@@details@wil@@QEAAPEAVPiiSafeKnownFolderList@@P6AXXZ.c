/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x18003C0EC
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18003BCD0 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x180110EEC (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     ??0PiiSafeKnownFolderList@@QEAA@XZ @ 0x180111410 (--0PiiSafeKnownFolderList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     atexit @ 0x1801145EC (atexit.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &v5, &v4) && v5 )
  {
    v4 = &unk_1807036C0;
    memset_0(&unk_1807036C0, 0, 0x4B8uLL);
    PiiSafeKnownFolderList::PiiSafeKnownFolderList((PiiSafeKnownFolderList *)&unk_1807036C0);
    atexit(a2);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&unk_1807036C0);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &unk_1807036C0);
  }
  return v4;
}
