/*
 * XREFs of ?WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z @ 0x69A72594
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QAEHPAGK@Z @ 0x698FA993 (-PathToAppPath@CAppPathReader@@QAEHPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 */

BOOL __thiscall CAppPathReader::WantsUrlForCacheFile(LPCWCH *this, int a2)
{
  int v3; // esi
  unsigned int v4; // ecx
  WCHAR String2[260]; // [esp+8h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( CAppPathReader::DoesValueExist((HKEY *)this, L"UseURL") )
  {
    if ( a2 )
    {
      return 1;
    }
    else if ( CAppPathReader::PathToAppPath((CAppPathReader *)this, String2, v4) )
    {
      return CompareStringOrdinal(this[4], -1, String2, -1, 1) == 2;
    }
  }
  return v3;
}
