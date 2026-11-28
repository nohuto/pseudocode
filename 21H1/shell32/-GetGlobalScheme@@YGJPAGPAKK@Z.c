/*
 * XREFs of ?GetGlobalScheme@@YGJPAGPAKK@Z @ 0x69C74FF9
 * Callers:
 *     ?GetScheme@CActiveDesktop@@UAGJPAGPAKK@Z @ 0x69C75080 (-GetScheme@CActiveDesktop@@UAGJPAGPAKK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

LSTATUS __userpurge GetGlobalScheme@<eax>(
        unsigned int *a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int a5)
{
  const WCHAR *v5; // eax
  _WORD *v7; // esi
  LSTATUS String; // ecx
  _WORD *v9; // edx
  unsigned __int16 *v12; // [esp+0h] [ebp-8h]
  unsigned int v13; // [esp+4h] [ebp-4h]

  v5 = L"Edit";
  v7 = a2;
  if ( ((unsigned __int8)a3 & 2) == 0 )
    v5 = L"Display";
  String = SHRegGetStringEx(
             L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
             HKEY_CURRENT_USER,
             v5,
             2u,
             a2,
             *a1,
             v12,
             v13);
  if ( String >= 0 )
  {
    v9 = v7 + 1;
    while ( *v7++ )
      ;
    *a1 = v7 - v9;
  }
  return String;
}
