/*
 * XREFs of ?Release@CFileSysBindData@@UAGKXZ @ 0x6993F790
 * Callers:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69939F48 (-ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CFileSysBindData::Release(CFileSysBindData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x270);
  return v1;
}
