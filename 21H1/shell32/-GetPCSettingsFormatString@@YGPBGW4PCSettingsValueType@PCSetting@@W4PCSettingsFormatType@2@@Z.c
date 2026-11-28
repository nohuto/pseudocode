/*
 * XREFs of ?GetPCSettingsFormatString@@YGPBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x69D0193A
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x69D016D7 (-GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetPCSettingsFormatString(int a1, int a2)
{
  const WCHAR *result; // eax
  unsigned int i; // ecx

  result = &pszSubIdList;
  for ( i = 0; i < 18; i += 3 )
  {
    if ( *result )
      break;
    if ( !dword_6982D440[i] && dword_6982D444[i] == a2 )
      result = (&off_6982D448)[i];
  }
  return result;
}
