/*
 * XREFs of ?SetMode@CHomeGroupUserGroupedFolder@@UEAAJW4FOLDER_ENUM_MODE@@@Z @ 0x1804AC650
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::SetMode(CHomeGroupUserGroupedFolder *this, enum FOLDER_ENUM_MODE a2)
{
  if ( *((_DWORD *)this + 22) != a2 )
  {
    *((_DWORD *)this + 22) = a2;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  }
  return 0LL;
}
