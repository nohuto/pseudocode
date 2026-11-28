/*
 * XREFs of ?GetPCSettingsFormatString@@YGPBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x103E195D
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x103E1721 (-GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetPCSettingsFormatString(int a1, int a2)
{
  const WCHAR *result; // eax
  unsigned int i; // esi

  result = &pszDefault;
  for ( i = 0; i < 18; i += 3 )
  {
    if ( *result )
      break;
    if ( dword_10025238[i] == a1 && dword_1002523C[i] == a2 )
      result = (const WCHAR *)(&off_10025240)[i];
  }
  return result;
}
