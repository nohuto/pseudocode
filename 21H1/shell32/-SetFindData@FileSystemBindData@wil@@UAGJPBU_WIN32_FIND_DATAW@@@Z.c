/*
 * XREFs of ?SetFindData@FileSystemBindData@wil@@UAGJPBU_WIN32_FIND_DATAW@@@Z @ 0x699742E0
 * Callers:
 *     ?SetFindData@FileSystemBindData@wil@@W3AGJPBU_WIN32_FIND_DATAW@@@Z @ 0x699B5BD0 (-SetFindData@FileSystemBindData@wil@@W3AGJPBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall wil::FileSystemBindData::SetFindData(wil::FileSystemBindData *this, const struct _WIN32_FIND_DATAW *a2)
{
  int result; // eax

  result = 0;
  qmemcpy((char *)this + 16, a2, 0x250u);
  return result;
}
