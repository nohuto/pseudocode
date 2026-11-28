/*
 * XREFs of ?SetFindData@CFileSysBindData@@UAGJPBU_WIN32_FIND_DATAW@@@Z @ 0x100D1DA0
 * Callers:
 *     <none>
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
