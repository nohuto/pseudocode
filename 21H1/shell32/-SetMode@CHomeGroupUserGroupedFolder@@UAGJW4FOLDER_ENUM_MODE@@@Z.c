/*
 * XREFs of ?SetMode@CHomeGroupUserGroupedFolder@@UAGJW4FOLDER_ENUM_MODE@@@Z @ 0x69C48940
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::SetMode(CHomeGroupUserGroupedFolder *this, enum FOLDER_ENUM_MODE a2)
{
  if ( *((_DWORD *)this + 11) != a2 )
  {
    *((_DWORD *)this + 11) = a2;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  }
  return 0;
}
