/*
 * XREFs of ?GetIconCachePath@@YGJPAGI@Z @ 0x6991076B
 * Callers:
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall GetIconCachePath(WCHAR *this)
{
  HRESULT result; // eax
  size_t v3; // [esp-8h] [ebp-10h]
  const WCHAR *v4; // [esp+0h] [ebp-8h]

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x8000, 0, this, 260);
  if ( result >= 0 )
  {
    HIDWORD(v3) = L"IconCache.db";
    LODWORD(v3) = 260;
    return PathCchAppend(this, v3, v4);
  }
  return result;
}
