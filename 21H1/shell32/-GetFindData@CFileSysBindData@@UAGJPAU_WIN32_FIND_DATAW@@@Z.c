/*
 * XREFs of ?GetFindData@CFileSysBindData@@UAGJPAU_WIN32_FIND_DATAW@@@Z @ 0x6996EE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSysBindData::GetFindData(CFileSysBindData *this, struct _WIN32_FIND_DATAW *a2)
{
  qmemcpy(a2, (char *)this + 32, sizeof(struct _WIN32_FIND_DATAW));
  return 0;
}
