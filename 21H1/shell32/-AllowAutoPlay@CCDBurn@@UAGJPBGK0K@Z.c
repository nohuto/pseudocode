/*
 * XREFs of ?AllowAutoPlay@CCDBurn@@UAGJPBGK0K@Z @ 0x69A282E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 */

BOOL __stdcall CCDBurn::AllowAutoPlay(
        CCDBurn *this,
        LPCWSTR pszPath,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  int *v8; // [esp+4h] [ebp-4h]
  int v9; // [esp+4h] [ebp-4h]

  v5 = 0;
  if ( CCDBurn::_GetDriveIndexForVolumeName(v7, v8) >= 0 )
    return v9 == PathGetDriveNumberW(pszPath);
  return v5;
}
