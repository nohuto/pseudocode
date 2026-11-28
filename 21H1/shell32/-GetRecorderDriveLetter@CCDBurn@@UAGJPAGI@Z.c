/*
 * XREFs of ?GetRecorderDriveLetter@CCDBurn@@UAGJPAGI@Z @ 0x69A29C50
 * Callers:
 *     <none>
 * Callees:
 *     _CDBurn_GetDefaultRecorderDriveLetter@8 @ 0x69A353EA (_CDBurn_GetDefaultRecorderDriveLetter@8.c)
 */

int __stdcall CCDBurn::GetRecorderDriveLetter(CCDBurn *this, LPWSTR pszRoot, unsigned int a3)
{
  if ( pszRoot )
    return CDBurn_GetDefaultRecorderDriveLetter(pszRoot);
  else
    return -2147467261;
}
