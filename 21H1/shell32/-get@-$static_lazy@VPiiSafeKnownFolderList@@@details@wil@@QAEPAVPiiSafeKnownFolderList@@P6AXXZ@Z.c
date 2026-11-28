/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x6990C87B
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE?AW4ShellitemParsingNameRootLoc@@ABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@AAE@Z @ 0x6990C50D (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     ??0PiiSafeKnownFolderList@@QAE@XZ @ 0x6990AD2F (--0PiiSafeKnownFolderList@@QAE@XZ.c)
 *     ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAE@XZ @ 0x6990AD96 (--1Completer@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

LPVOID __stdcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(void (__cdecl *a1)())
{
  size_t v2; // [esp-4h] [ebp-24h]
  LPINIT_ONCE v3[2]; // [esp+Ch] [ebp-14h] BYREF
  LPVOID Context; // [esp+14h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+18h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    LODWORD(v2) = 604;
    v3[0] = &`PiiSafeKnownFolderList::Instance'::`2'::wrapper;
    Context = &unk_69D44ACC;
    memset(&unk_69D44ACC, 0, v2);
    PiiSafeKnownFolderList::PiiSafeKnownFolderList((PiiSafeKnownFolderList *)&unk_69D44ACC);
    atexit(a1);
    v3[1] = 0;
    wil::details::static_lazy<PiiSafeKnownFolderList>::Completer::~Completer(v3);
  }
  return Context;
}
