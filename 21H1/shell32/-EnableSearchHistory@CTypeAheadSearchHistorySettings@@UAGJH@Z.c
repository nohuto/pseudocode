/*
 * XREFs of ?EnableSearchHistory@CTypeAheadSearchHistorySettings@@UAGJH@Z @ 0x69CAB7F0
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

LSTATUS __fastcall CTypeAheadSearchHistorySettings::EnableSearchHistory(
        int a1,
        int a2,
        CTypeAheadSearchHistorySettings *this,
        int a4)
{
  LSTATUS result; // eax
  BOOL Data; // [esp+0h] [ebp-4h] BYREF

  Data = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(a1, (const EVENT_DESCRIPTOR *)TypeAhead_Enabled_Info, a4);
  Data = a4 != 0;
  result = RegSetKeyValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"ApplicationSearchHistory",
             4u,
             &Data,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
