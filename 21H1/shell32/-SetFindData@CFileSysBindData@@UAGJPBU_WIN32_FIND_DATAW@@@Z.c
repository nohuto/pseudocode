/*
 * XREFs of ?SetFindData@CFileSysBindData@@UAGJPBU_WIN32_FIND_DATAW@@@Z @ 0x6993F7E0
 * Callers:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69939F48 (-ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CFileSysBindData::SetFindData(CFileSysBindData *this, const struct _WIN32_FIND_DATAW *a2)
{
  int result; // eax

  result = 0;
  qmemcpy((char *)this + 32, a2, 0x250u);
  return result;
}
