/*
 * XREFs of ?SetFileAttributesW@ShellBindContextHelper@wil@@QAEJK@Z @ 0x699A7448
 * Callers:
 *     ?DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x699A70BC (-DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z @ 0x699131E3 (-SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall wil::ShellBindContextHelper::SetFileAttributesW(wil::ShellBindContextHelper *this, DWORD a2)
{
  size_t v4; // [esp-4h] [ebp-25Ch]
  struct _WIN32_FIND_DATAW v5; // [esp+8h] [ebp-250h] BYREF

  LODWORD(v4) = 588;
  v5.dwFileAttributes = a2;
  memset(&v5.ftCreationTime, 0, v4);
  return wil::ShellBindContextHelper::SetFindData(this, &v5);
}
