/*
 * XREFs of ?SetFindData@FileSystemBindData@wil@@W3AGJPBU_WIN32_FIND_DATAW@@@Z @ 0x699B5BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall wil::FileSystemBindData::SetFindData(int a1, const struct _WIN32_FIND_DATAW *a2)
{
  return wil::FileSystemBindData::SetFindData((wil::FileSystemBindData *)(a1 - 4), a2);
}
