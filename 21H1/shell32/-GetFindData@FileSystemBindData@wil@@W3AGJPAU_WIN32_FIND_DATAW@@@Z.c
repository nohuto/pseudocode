/*
 * XREFs of ?GetFindData@FileSystemBindData@wil@@W3AGJPAU_WIN32_FIND_DATAW@@@Z @ 0x699B5BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall wil::FileSystemBindData::GetFindData(int a1, struct _WIN32_FIND_DATAW *a2)
{
  return wil::FileSystemBindData::GetFindData((wil::FileSystemBindData *)(a1 - 4), a2);
}
