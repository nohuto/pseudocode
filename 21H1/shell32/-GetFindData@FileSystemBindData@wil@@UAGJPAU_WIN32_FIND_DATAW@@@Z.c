/*
 * XREFs of ?GetFindData@FileSystemBindData@wil@@UAGJPAU_WIN32_FIND_DATAW@@@Z @ 0x699742A0
 * Callers:
 *     ?GetFindData@FileSystemBindData@wil@@W3AGJPAU_WIN32_FIND_DATAW@@@Z @ 0x699B5BA0 (-GetFindData@FileSystemBindData@wil@@W3AGJPAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall wil::FileSystemBindData::GetFindData(wil::FileSystemBindData *this, struct _WIN32_FIND_DATAW *a2)
{
  qmemcpy(a2, (char *)this + 16, sizeof(struct _WIN32_FIND_DATAW));
  return 0;
}
