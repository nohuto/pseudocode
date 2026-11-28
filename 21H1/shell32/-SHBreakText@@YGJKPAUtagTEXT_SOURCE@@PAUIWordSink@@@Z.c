/*
 * XREFs of ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x69A601E2
 * Callers:
 *     ?WordMatch@CWordMatch@@QAEJPBGPAH@Z @ 0x69A60938 (-WordMatch@CWordMatch@@QAEJPBGPAH@Z.c)
 *     ?MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z @ 0x69AF1084 (-MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AAEJXZ @ 0x69C3E42C (-_GenerateIndex@CMCEnumJob@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x69A5DBB8 (-GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z.c)
 */

int __userpurge SHBreakText@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        unsigned int a3,
        struct tagTEXT_SOURCE *a4,
        struct IWordSink *a5)
{
  int CachedWordBreakerFromLCID; // edi
  void *v8; // [esp+Ch] [ebp-8h] BYREF

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a2, (int)a2, (int)a2, &v8);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int, _DWORD))(*(_DWORD *)v8 + 16))(
                                  *(_DWORD *)(*(_DWORD *)v8 + 16),
                                  v8,
                                  a1,
                                  a3,
                                  0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return CachedWordBreakerFromLCID;
}
