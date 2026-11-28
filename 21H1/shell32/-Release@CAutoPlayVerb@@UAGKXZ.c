/*
 * XREFs of ?Release@CAutoPlayVerb@@UAGKXZ @ 0x698F9140
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69AC8277 (-CPrivateIconSparseCallback_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     _CAutoPlayVerb_CreateInstance@12 @ 0x69AD0770 (_CAutoPlayVerb_CreateInstance@12.c)
 *     _CInitializeAutoPlayForegroundControl_CreateInstance@12 @ 0x69AD08F0 (_CInitializeAutoPlayForegroundControl_CreateInstance@12.c)
 *     ?CreateUsersLibrariesCommandProvider@@YGJABU_GUID@@PAPAX@Z @ 0x69AEEE89 (-CreateUsersLibrariesCommandProvider@@YGJABU_GUID@@PAPAX@Z.c)
 *     _CShellKnownFolderHandler_CreateInstance@12 @ 0x69B31990 (_CShellKnownFolderHandler_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CAutoPlayVerb::Release(CAutoPlayVerb *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return v1;
}
