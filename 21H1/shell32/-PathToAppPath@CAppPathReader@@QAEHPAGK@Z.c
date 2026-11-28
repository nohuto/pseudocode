/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QAEHPAGK@Z @ 0x698FA993
 * Callers:
 *     ?_EvaluateRelative@@YGJPBGPAGK@Z @ 0x698E061C (-_EvaluateRelative@@YGJPBGPAGK@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ @ 0x699750E1 (-TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QAEHXZ @ 0x69A7208F (-PathIsRegisteredProgram@CAppPathReader@@QAEHXZ.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z @ 0x69A72594 (-WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z @ 0x698FA9D0 (-GetStringValue@CAppPathReader@@QAEJPBGPAGK@Z.c)
 */

int __thiscall CAppPathReader::PathToAppPath(CAppPathReader *this, PWSTR psz, unsigned int a3)
{
  int v3; // esi

  v3 = 0;
  if ( CAppPathReader::GetStringValue(this, 0, psz, 0x104u) >= 0 )
  {
    StrTrimW(psz, L" ");
    PathUnquoteSpacesW(psz);
    return 1;
  }
  return v3;
}
